// leetcode 1343 
// Number of Sub-arrays of Size K and Average Greater
// than or Equal to Threshold

class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
    long long sum=0;
    int cnt=0;
    int left=0;
    for(int i=0;i<arr.size();i++){
        sum+=1LL*arr[i];
        while((i-left+1)>k){
            sum-=1LL*arr[left];
            left++;
        }
        if(((sum)/(i-left+1)>=threshold)&&(i-left+1)==k) cnt++;
    } 
    return cnt;   
    }
};

//Maximum Absolute Sum of Any Subarray
//leetcode 1749
class Solution {
public:
    int maxAbsoluteSum(vector<int>& arr) {
    int sum=arr[0] ;   
    int currMax=arr[0] ;   
    int currMin=arr[0] ;   
    int Maxi=arr[0] ;   
    int Mini=arr[0] ;
    for(int i=1;i<arr.size();i++){
        sum+=arr[i];
        currMax=max({sum,currMax+arr[i],arr[i]});
        currMin=min({sum,currMin+arr[i],arr[i]});
        Maxi=max(Maxi,currMax);
       Mini=min(Mini,currMin);
    }
    return max(abs(Mini),abs(Maxi));
    }
};