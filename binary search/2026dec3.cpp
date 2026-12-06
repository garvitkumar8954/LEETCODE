//House Robber IV
// leetcode 2560

class Solution {
public:
    bool check(vector<int>& arr,int mid,int k) {
        int cnt=0,i=0;
        while(i<arr.size()){
            if(arr[i]<=mid){
                cnt++;
                i=i+2;
            }
            else i++;

        }
        return cnt>=k;
    }  

    int minCapability(vector<int>& arr, int k) {

    long long low=*min_element(arr.begin(),arr.end()); 
    long long high=*max_element(arr.begin(),arr.end());
    while(low<=high){
        long long mid=low+(high-low)/2;
        if(check(arr,mid,k)) high=1LL*mid-1;
        else low=1LL*mid+1;
    }
    return low;
    }
};


//Minimum Time to Complete Trips 
// leetcode 2187

class Solution {
public:
    bool helper(vector<int>&arr,long long  mid,int k){
        long long  cnt=0;
        for(int i=0;i<arr.size();i++){
            cnt+=mid/arr[i];
            if(cnt>=k) return true;

        }
        return false;
        
    }
    long long minimumTime(vector<int>& arr, int k) {
    long long low =*min_element(arr.begin(),arr.end());
    long long high=1LL*(*min_element(arr.begin(),arr.end()))*k;
    while(low<=high){
        long long mid=low+(high-low)/2;
        if(helper(arr,mid,k)) high=1LL*mid-1;
        else low=1LL*mid+1;
    }
    return low;
    }
};