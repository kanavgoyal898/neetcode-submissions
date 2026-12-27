class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();

        deque<int> dq;
        vector<int> maxis;

        for (int i = 0; i < n; i++) {
            while (!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();
            }
            dq.push_back(i);
            if (i >= k - 1) {
                while (!dq.empty() && dq.front() <= i - k) {
                    dq.pop_front();
                }
                maxis.push_back(nums[dq.front()]);
            }
        }
        
        return maxis;
    }
};
