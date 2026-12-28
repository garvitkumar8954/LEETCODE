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

//Leetcode 2909
//Minimum Sum of Mountain Triplets II
class Solution {
public:
    int minimumSum(vector<int>& arr) {
        int n = arr.size();

        vector<int> lmin(n);
        vector<int> rmin(n);

        int mini = arr[0];

        for(int i = 0; i < n; i++) {
            if(arr[i] < mini) {
                mini = arr[i];
            }
            lmin[i] = mini;
        }

        mini = arr[n-1];

        for(int i = n-1; i >= 0; i--) {
            if(arr[i] < mini) {
                mini = arr[i];
            }
            rmin[i] = mini;
        }

        int ans = INT_MAX;

        for(int i = 1; i < n-1; i++) {
            if(arr[i] > lmin[i] && arr[i] > rmin[i]) {
                ans = min(ans, arr[i] + lmin[i] + rmin[i]);
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};