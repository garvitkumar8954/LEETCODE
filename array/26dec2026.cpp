//leetcode 1497 
//Check If Array Pairs Are Divisible by k
class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {
    unordered_map<int,int>mpp;
    for(int i=0;i<arr.size();i++){
        int rem=((arr[i]%k)+k)%k;
        int req=(k-rem)%k;
        if(mpp.find(req)!=mpp.end()){
            mpp[req]--;
            if(mpp[req]==0) mpp.erase(req);

        }
        else {
            mpp[rem]++;
        }
    } 
    return mpp.empty();   
    }
};