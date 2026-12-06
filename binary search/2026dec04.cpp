//Minimum Limit of Balls in a Bag
//leetcode 1760


class Solution {
public:

    bool check(vector<int>& nums, int mid, int k) {
        long long cnt = 0;

        for(int i = 0; i < nums.size(); i++) {

            cnt += (nums[i] - 1) / mid;

            if(cnt > k)
                return false;
        }

        return true;
    }

    int minimumSize(vector<int>& nums, int maxOperations) {

        int low = 1;
        int high = *max_element(nums.begin(), nums.end());

        while(low <= high) {

            int mid = low + (high - low) / 2;

            if(check(nums, mid, maxOperations))
                high = mid - 1;

            else
                low = mid + 1;
        }

        return low;
    }
};


//Minimized Maximum of Products Distributed to Any Store
//leetcode 2064
class Solution {
public:

    bool check(vector<int>& arr, int mid, int n) {
        int cnt = 0;

        for(int i = 0; i < arr.size(); i++) {

            cnt += (arr[i] + mid - 1) / mid;

            if(cnt > n)
                return false;
        }

        return true;
    }

    int minimizedMaximum(int n, vector<int>& quantities) {

        int low = 1;
        int high = *max_element(quantities.begin(), quantities.end());

        while(low <= high) {

            int mid = low + (high - low) / 2;

            if(check(quantities, mid, n))
                high = mid - 1;

            else
                low = mid + 1;
        }

        return low;
    }
};
