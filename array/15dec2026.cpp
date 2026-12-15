//Subarrays with K Different Integers
//leetcode 992 optimal level- Hard!

class Solution {
public:
    int cntt(vector<int>&arr,int k){
        unordered_map<int,int>mpp;
        int left =0,cnt=0;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
            while(mpp.size()>k){
                mpp[arr[left]]--;
                if(mpp[arr[left]]==0) mpp.erase(arr[left]);
                left++;
            }
            cnt+=i-left+1;

        }
        return cnt;
    }
    int subarraysWithKDistinct(vector<int>& arr, int k) {
        int cnt1=cntt(arr,k);
        int cnt2=cntt(arr,k-1);
        return cnt1-cnt2;
    }
};class Solution {
public:
    int cntt(vector<int>&arr,int k){
        unordered_map<int,int>mpp;
        int left =0,cnt=0;
        for(int i=0;i<arr.size();i++){
            mpp[arr[i]]++;
            while(mpp.size()>k){
                mpp[arr[left]]--;
                if(mpp[arr[left]]==0) mpp.erase(arr[left]);
                left++;
            }
            cnt+=i-left+1;

        }
        return cnt;
    }
    int subarraysWithKDistinct(vector<int>& arr, int k) {
        int cnt1=cntt(arr,k);
        int cnt2=cntt(arr,k-1);
        return cnt1-cnt2;
    }
};