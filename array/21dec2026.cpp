//ugly number 2

class Solution {
public:
    int nthUglyNumber(int n) {
    vector<long long>arr(n);
    long long p1=0,p2=0,p3=0;
    arr[0]=1;  
    for(int i=1;i<n;i++){
        long long a=arr[p1]*2;
        long long b=arr[p2]*3;
        long long c=arr[p3]*5;
        long long x=min({a,b,c});
        arr[i]=x;
        if(x==a) p1++;
        if(x==b) p2++;
        if(x==c) p3++;
    }  
    return arr[n-1];
    }
};