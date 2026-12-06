// Maximum Running Time of N Computers
//2141
class Solution {
public:
    
    bool check (vector<int>&arr,long long mid,int n){
        long long sum=0;
        for(int i=0;i<arr.size();i++){
            sum+=min((long long)arr[i],mid);
        }
        return n*mid<=sum;
    }
    long long maxRunTime(int n, vector<int>& arr) {
    long long low=0,high=accumulate(arr.begin(),arr.end(),0LL)/n;
    while(low<=high){
        long long mid=low+(high-low)/2;
        if(check(arr,mid,n)) low=mid+1;
        else high=mid-1;
    } 
    return high;  
    }
};


//Minimum Time to Repair Cars
//leetcode 2594

class Solution {
public:
    bool check(vector<int>&arr,long long mid,int cars){
        long long cnt=0;
        for(int i=0;i<arr.size();i++){
            cnt+=(long long )sqrt((double)mid/arr[i]);
        }
        return cnt>=cars;
    }
    long long repairCars(vector<int>&arr, int cars) {
    long long low=1,high=1LL*(*min_element(arr.begin(),arr.end()))*cars*cars;
    while(low<=high){
        long long mid=low+(high-low)/2;
        if(check(arr,mid,cars)) high=mid-1;
        else low=mid+1;

    }   
    return low;
    }
};
