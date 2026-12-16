//leetcode optimal 918
//Max Subarray in circular array 

class Solution {
public:
    int maxSubarraySumCircular(vector<int>& arr) {
    long long tsum=arr[0];
    long long currmin= arr[0];
    long long currmax=arr[0];
    long long maxi=arr[0];
    long long mini=arr[0];
    for (int i=1;i<arr.size();i++){
        tsum+=1LL*arr[i];
        currmin=min(1LL*currmin+arr[i],1LL*arr[i]);
        mini=min(mini,currmin);
        currmax=max(1LL*currmax+arr[i],1LL*arr[i]);
        maxi=max(maxi,currmax);

    }
    //if maxi is negative then the answer should be in original array not in circular .
    if(maxi<0) return maxi;
    return max(maxi,tsum-mini);
    }
};