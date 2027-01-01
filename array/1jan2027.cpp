//Leetcode 1712
//Ways to Split Array Into Three Subarrays
class Solution {
public:
    int waysToSplit(vector<int>& nums) {
        int n = nums.size();
        int mod = 1e9 + 7;
        long long ans = 0;

        vector<long long> prefix(n);
        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        for (int i = 0; i < n - 2; i++) {

            long long left = prefix[i];

            int low = i + 1, high = n - 2;
            int first = -1, last = -1;

            
            while (low <= high) {
                int mid = low + (high - low) / 2;

                long long middle = prefix[mid] - left;

                if (middle >= left) {
                    first = mid;
                    high = mid - 1;
                }
                else {
                    low = mid + 1;
                }
            }

           
            low = i + 1;
            high = n - 2;

            while (low <= high) {
                int mid = low + (high - low) / 2;

                long long middle = prefix[mid] - left;
                long long right = prefix[n - 1] - prefix[mid];

                if (middle <= right) {
                    last = mid;
                    low = mid + 1;
                }
                else {
                    high = mid - 1;
                }
            }

            if (first != -1 && last != -1 && first <= last) {
                ans = (ans + last - first + 1) % mod;
            }
        }

        return ans;
    }
};