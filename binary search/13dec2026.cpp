//leetcode 441
// Arranging coints Level -Easy
class Solution {
public:
    int arrangeCoins(int n) {
    int low=1,high=n;
    while(low<=high){
        long long mid=low+(high-low)/2;
        long long res=mid*(mid+1)/2;
        if(res<=n) low=mid+1;
        else high=mid-1;
    }  
    return high;  
    }
};