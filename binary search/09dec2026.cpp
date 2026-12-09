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