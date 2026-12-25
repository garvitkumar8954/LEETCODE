//Leetcode 128
//Time Complexity ==> O(n) in normal case but for very worst case can go O(n^2)

class Solution {
public:
    int longestConsecutive(vector<int>& arr) {
    unordered_set<int>mpp;   //Store only Unique
    int maxi=0;
    int count;
    int answer;
    for(auto x:arr){     //Inserting Value into Set_map
        mpp.insert(x);
    }
    for(auto y:mpp){
        if(mpp.find(y-1)!=mpp.end()) continue;  /*Continue because Someone in array before
                                                or after is one less than current element
                                                which can be our answer but definately 
                                                current element is not my answer.*/
        count=0;
        answer=y;
        while(mpp.find(answer++)!=mpp.end()){   //Traverse until get its root element.
            count++;
        }
        maxi=max(maxi,count);
    }
    return maxi;
    }
};