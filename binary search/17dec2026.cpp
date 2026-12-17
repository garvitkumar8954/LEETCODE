//Count the Number of Fair Pairs
//leetcode 2563
class Solution {
public:
//helper function give count number of pairs
    long long CountPair(vector<int>&arr,int upper){
        long long cnt=0;
        int i=0,j=arr.size()-1;
        while(i<j){
            long long sum=arr[i]+arr[j];
            if(sum<=upper){
                cnt+=j-i;
                i++;
            }
            else{
                j--;
            }
        
        } 
           return cnt;
    }
    long long countFairPairs(vector<int>& arr, int lower, int upper) {
    //sort because now we can count total number of valid pair 
    sort(arr.begin(),arr.end());
    return (CountPair(arr,upper)-CountPair(arr,lower-1)) ;//lower-1 because CountPair function give count of inclusive pairs
    }
};