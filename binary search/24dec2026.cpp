//Minimum Number of Operations to Make Array Continuous
// Leetcode 2009 - Optimal
// Complexity Time - O(nlogn)
class Solution {
public:
    int minOperations(vector<int>& arr) {
    int n=arr.size();   
    sort(arr.begin(),arr.end());
    arr.erase(unique(arr.begin(),arr.end()),arr.end());
    int m=arr.size();
    int ans=0,range;
    for(int i=0;i<m;i++){
        range=arr[i]+n-1;
        int low=i;
        int high=m-1;

        while(low<=high){
            int mid=low+(high-low)/2;
            if(arr[mid]>range){
                high=mid-1;
            }
            else {
                low=mid+1;
            }
        }
        ans=max(ans,low-i);
    }
    return n-ans;
    }
};