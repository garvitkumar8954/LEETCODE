//Maximum With Ramp
//Leetcode 962
class Solution {
public:
    int maxWidthRamp(vector<int>& arr) {
    int n=arr.size();
    vector<int>Lmin(n),Rmax(n);
    Lmin[0]=arr[0];
    Rmax[n-1]=arr[n-1];
    int maxi=arr[n-1];
    int mini=arr[0];
    for(int i=1;i<n;i++){
        Lmin[i]=min(mini,arr[i]);
        Rmax[n-i-1]=max(maxi,arr[n-i-1]);
        if(arr[i]<mini) mini=arr[i];
        if(arr[n-i-1]>maxi) maxi=arr[n-i-1];
         }
         
        
        maxi=0;
        int i=0,j=0;
        while(i<n && j<n){
            if(Lmin[i]<=Rmax[j]){
                maxi=max(maxi,j-i);
                j++;

            }
            else {
                i++;
            }
        }
        return maxi;

    }
};

//Sum of Beauty in the Array
//Leetcode 2012 Optimal with complexity Time ==> O(n) && Space O(n)
class Solution {
public:
    int sumOfBeauties(vector<int>& arr) {
    int n=arr.size();
    vector<int>LftMax(n),RghtMin(n);
    int maxi=arr[0];
    int mini=arr[n-1];
    LftMax[0]=maxi;
    RghtMin[n-1]=mini;
    for(int i=1;i<n;i++){
        LftMax[i]=max(maxi,arr[i]);
        RghtMin[n-i-1]=min(mini,arr[n-i-1]);
        if(arr[i]>maxi) maxi=arr[i];
        if(arr[n-i-1]<mini) mini=arr[n-i-1]; 
    }
    long long sum=0;
    for(int i=1;i<n-1;i++){
        if(LftMax[i-1]<arr[i] && RghtMin[i+1]>arr[i]) sum+=2;
        else if(arr[i-1]<arr[i]&&arr[i+1]>arr[i]) sum+=1;
    }
    return sum;
      
    }
};