//leetcode 2513
//Minimize the Maximum of Two Arrays

class Solution {
public:
    bool check(long long div1,long long div2,long long cnt1,long long cnt2 ,long long mid){
        long long common =mid/std::lcm(div1,div2);
        long long RemElmnt1=mid/div1-common;
        long long RemElmnt2=mid/div2-common;
        long long TotalAvailable=mid-(RemElmnt1+RemElmnt2+common);
        long long z1=cnt1;
        long long z2=cnt2;
        z1-=min(RemElmnt2,z1);
        z2-=min(RemElmnt1,z2);
        return z1+z2<=TotalAvailable;
    }
int minimizeSet(int div1, int div2, int cnt1, int cnt2) {
    long long low=1LL*cnt1+cnt2; 
    long long high=2LL*(cnt1+cnt2);
    long long ans=high;
    while(low<=high){
        long long  mid=low+(high-low)/2;
        if(check(div1,div2,cnt1,cnt2,mid)){
            ans=mid;
            high=mid-1;

        }
        else {
            low=mid+1;
        }
  
    }  
          return ans; 
    }
};