//ways to split array 
//leetcode 2270
class Solution {
public:
    int waysToSplitArray(vector<int>& arr) {
    long long TotalSum=accumulate(arr.begin(),arr.end(),0LL);
    long long Rsum=0;
    int cnt=0;
    for(int i=arr.size()-1;i>0;i--){
        TotalSum=1LL*TotalSum-arr[i];
        Rsum=1LL*Rsum+arr[i];
        if(TotalSum>=Rsum) cnt++;
    }  
    return cnt;  
    }
};