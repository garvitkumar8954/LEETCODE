//leetcode 16
//3Sum closest to target

class Solution {
public:
    int threeSumClosest(vector<int>& arr, int target) {
    int n=arr.size();
    sort(arr.begin(),arr.end());
    int ans=0;

    long long MinDiff=LLONG_MAX;
    
    for(int i=0;i<n-2;i++){
        int left=i+1;
        int right=n-1;
        while(left<right){
            long long sum=1LL*arr[i]+arr[left]+arr[right];
            long long AbsSum=abs(target-sum);
            if(AbsSum<MinDiff){
                ans=sum;
                MinDiff=AbsSum;
            }
            if(sum<target) left++;
            else if(sum>target) right--;
            else return sum;
        }
        
    
    }
    return ans;



    }
};