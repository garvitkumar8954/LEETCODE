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