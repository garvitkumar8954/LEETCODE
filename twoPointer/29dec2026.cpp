//Trapping RainWater
//Leetcode 42
class Solution {
public:
    int trap(vector<int>& height) {
    int n=height.size();
    vector<int>Lmaxi(n);    
    vector<int>Rmaxi(n);
    Lmaxi[0]=height[0];
    int maxi=height[0];
    for(int i=0;i<n;i++){       //Track of highest index from left
            if(maxi<height[i]) maxi=height[i];
            Lmaxi[i]=maxi;
    } 
    maxi=height[n-1];
    Rmaxi[n-1]=maxi;  
    for(int i=n-1;i>=0;i--){    //Track of highest index from Right
            if(maxi<height[i]) maxi=height[i];
            Rmaxi[i]=maxi;
    }
    long long ans=0;
    for(int i=0;i<n;i++){
        ans+=min(Lmaxi[i],Rmaxi[i])-height[i];
    }
    return ans;
    }
};



//Container with most water
//Leetcode 11
class Solution {
public:
    int maxArea(vector<int>& height) {
    int n=height.size();
    int left=0;
    int right=n-1;
    long long maxi=0;
    while(left<=right){   //Using two pointer approch
        long long sum=min(height[left],height[right])*(right-left);
        maxi=max(sum,maxi);
        if(height[left]<=height[right]){
            left++;        //if leftmost is smaller then the 
        }                  //only posibility is that we can find bigger height in right side if possible
        else {
            right--;
        }
    }
    return maxi;

    }
};