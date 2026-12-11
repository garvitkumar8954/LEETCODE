//leetcode 523
//subarray divisible by k and length greater than or equal to 2
class Solution {
public:
    bool checkSubarraySum(vector<int>& arr, int k) {
    unordered_map<int,int>mpp;
    mpp[0]=-1;
    long long sum=0;
    for(int i=0;i<arr.size();i++){
        sum+=1LL*arr[i];
        int res=((sum%k)+k)%k;
        if(mpp.find(res)!=mpp.end()){
            if(i-mpp[res]>=2) return true;
        }
        else{
            mpp[res]=i;
        }
    }  
    return false;
    }
};