class Solution {
public:
    int bulbSwitch(int n) {
        if (n <= 1) return n;

        long long left = 1;
        long long right = n / 2;
        int ans = 1;

        while (left <= right) {
            long long mid = left + (right - left) / 2;
            long long square = mid * mid;

            if (square == n) {
                return static_cast<int>(mid);
            } else if (square < n) {
                ans = static_cast<int>(mid);
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }

        return ans;
    }
};
