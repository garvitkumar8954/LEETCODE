//leetcode ==> 2053
//Kth Distinct String in an Array
//Problem of the day
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        unordered_map<string,int> mpp;

        for(int i=0; i<n; i++){
            mpp[arr[i]]++;
        }

        int track = 0;

        for(int i=0; i<n; i++){
            if(mpp[arr[i]] == 1){
                track++;
            }

            if(track == k)
                return arr[i];
        }

        return "";
    }
};


//Leetcode 1567
//Maximum Length of Subarray With Positive Product
class Solution {
public:
    int getMaxLen(vector<int>& nums) {
        int n = nums.size(), maxi = 0;
        int left = 1, right = 1;
        int llength = 0, rlength = 0;

        for(int i = 0; i < n; i++) {
            if(nums[i] == 0) {
                left = 1;
                llength = 0;
            }
            else {
                if(nums[i] < 0) left = -left;
                llength++;

                if(left > 0)
                    maxi = max(maxi, llength);
            }

            if(nums[n-i-1] == 0) {
                right = 1;
                rlength = 0;
            }
            else {
                if(nums[n-i-1] < 0) right = -right;
                rlength++;

                if(right > 0)
                    maxi = max(maxi, rlength);
            }
        }

        return maxi;
    }
};