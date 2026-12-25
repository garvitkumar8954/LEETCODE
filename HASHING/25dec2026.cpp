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


//leetcode 2177
// Find Three Consecutive Integers That Sum to a Given Number
// //Time & Space - Complexity ==> O(1) & O(1) Respectively
class Solution {
public:
    vector<long long> sumOfThree(long long num) {
    if(num%3!=0) return {};  /*return empty list because 
                            Num that is not multiple of                         
                            cannot have 3 consecutive element that have sum equal to Num*/
    long long ans=num/3;
    vector<long long > arr;
    arr.push_back(ans-1);
    arr.push_back(ans);
    arr.push_back(ans+1);
    return arr;
    }
};