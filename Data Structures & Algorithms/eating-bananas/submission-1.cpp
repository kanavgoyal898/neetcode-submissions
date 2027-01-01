class Solution {
private:
    long long findEatingHours(vector<int>& piles, int k) {
        int n = piles.size();

        long long h = 0;
        for (int i = 0; i < n; i++) {
            h += (piles[i] + k - 1LL) / k;
        }

        return h;
    }
    
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while (low <= high) {
            int mid = (high - low) / 2 + low;
            long long h_ = findEatingHours(piles, mid);

            if (h_ > h) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }

        return low;
    }
};
