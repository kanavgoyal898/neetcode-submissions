class Solution {
private:
    unordered_map<char, int> getFrequency(string s) {
        unordered_map<char, int> freq;
        for (char c : s) {
            freq[c] += 1;
        }
        return freq;
    }

public:
    string minWindow(string s, string t) {
        int n = s.length();

        unordered_map<char, int> freq = getFrequency(t);

        int i = 0;
        int j = 0;

        int count = 0;

        int index = INT_MAX;
        int minLength = INT_MAX;
        while (i < n && j < n) {
            if (freq[s[j]] > 0) {
                count += 1;
            }

            freq[s[j]] -= 1;

            while (count == t.length()) {
                if (minLength > j - i + 1) {
                    minLength = j - i + 1;
                    index = i;
                }
                freq[s[i]] += 1;
                if (freq[s[i]] > 0) {
                    count -= 1;
                }
                if (freq[s[i]] == 0) {
                    freq.erase(s[i]);
                }
                i += 1;
            }

            j += 1;
        }

        return index == INT_MAX ? "" : s.substr(index, minLength);
    }
};
