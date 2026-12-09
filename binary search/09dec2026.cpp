//leetcode 1231
//divide chocolate 
//level Hard

class Solution {
public:
    bool check(vector<int>&arr,int k,long long mid){
        int cnt =0;
        long long sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=arr[i];
            if(sum>=mid){
                cnt++;
                sum=0;
            }
        }
        return cnt>=k+1;
    }
    int MaxChocolate(vector<int>& chocolate,int k) {
    long long low=*min_element(chocolate.begin(),chocolate.end());
    long long high=accumulate(chocolate.begin(),chocolate.end())/k+1;
    while(low<=high){
        long long mid=low+(high-low)/2;
        if(check(chocolate,k,mid)) low=mid+1;
        else high=mid-1;
    }
    return high;
}

};


//leetcode 1800
//Maximum Ascending Subarray Sum
class Solution {
public:
    int maxAscendingSum(vector<int>& arr) {
    long long sum=0;
    long long maxi=INT_MIN;
    for(int i=0;i<arr.size();i++){
        if(i>0 && arr[i-1]>=arr[i]) sum=0;
        sum+=arr[i];
        maxi=max(maxi,sum);
    }   
    return maxi;
    }
};

//Maximum subarray
//leetcode 53
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
    int n=nums.size();
    int sum=0,maxi=INT_MIN;
    for (int i=0;i<n;i++){
        sum+=nums[i];
        if(sum>maxi){
            maxi=sum;
        }
        if(sum<0){
            sum=0;
        }
    } 
    return maxi;   
    }
};