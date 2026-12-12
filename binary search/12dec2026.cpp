
//Subarray Product Less Than K
//leetcode 713 optimal 
class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& arr, int k) {
    long long prod=1;
    int left=0,cnt=0;
    for(int i=0;i<arr.size();i++){
        prod*=arr[i];
        while((left<=i)&& (prod>=k)){
            prod/=arr[left];
            left++;
        }
        cnt+=i-left+1;
        
    } 
    return cnt;
    }
};