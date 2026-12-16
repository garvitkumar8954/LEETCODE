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

//Minimum Operations to Reduce X to Zero
//leetcode 1658 optimal

class Solution {
public:
    int minOperations(vector<int>& arr, int x) {
    long long sum=accumulate(arr.begin(),arr.end(),0);
    int n=arr.size();
    long long req=sum-x;
    if(req==0) return n;
    if(req<0) return -1;
    int left=0;
    bool flag=false;
    int maxi=INT_MIN;
    long long tsum=0;
    for(int i=0;i<n;i++){
        tsum+=(long long)arr[i];
        while(i>=left && tsum>req){
            tsum-=(long long )arr[left++];
        }
        if(tsum==req){
            maxi=max(maxi,i-left+1);
            flag =true;
        }
    } 
    if(flag) return n-maxi;
    return -1;   
    }
};