//Leetcode 525
// Contiguous Array
class Solution {
public:
    int findMaxLength(vector<int>& arr) {
    unordered_map<int,int>mpp;
    mpp[0]=-1;
    int maxi=0;
    int current=0;
    for(int i=0;i<arr.size();i++){
        current+=(arr[i]==1)?1:-1;
        if(mpp.find(current)!=mpp.end()){
             maxi=max(maxi,i-mpp[current]);   
        }
        else{
            mpp[current]=i;
        }

    }
    return maxi;    
    }
};



//Leetcode - 3894
// Traffic Signal Color
//Problem of the day
class Solution {
public:
    string trafficSignal(int timer) {
    if (timer==0) return "Green";
    else if(timer==30)  return "Orange";
    else if(timer>30&&timer<=90) return "Red";
    else return "Invalid";
    }
};