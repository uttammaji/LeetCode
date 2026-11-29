class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int start = 0;
        long long curr_sum = 0;
        int min_len = INT_MAX;

        for (int end = 0; end < nums.size(); ++end) {
            curr_sum += nums[end];

            while (curr_sum >= target) {
                min_len = min(min_len, end - start + 1);
                curr_sum -= nums[start];
                ++start;
            }
        }

        return min_len == INT_MAX ? 0 : min_len;
    }
};