class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long n = nums.size();
        stack<long long> highs, lows;
        long long ans = 0;

        for (int r = 0; r <= n; ++r) {
            while (!highs.empty() && (r == n || nums[highs.top()] <= nums[r])) {
                long long i = highs.top();
                highs.pop();
                long long left = highs.empty() ? -1 : highs.top();
                ans += nums[i] * (i - left) * (r - i);
            }

            while (!lows.empty() && (r == n || nums[lows.top()] >= nums[r])) {
                long long i = lows.top();
                lows.pop();
                long long left = lows.empty() ? -1 : lows.top();
                ans -= nums[i] * (i - left) * (r - i);
            }

            if (r < n) {
                highs.push(r);
                lows.push(r);
            }
        }
        return ans;
    }
};