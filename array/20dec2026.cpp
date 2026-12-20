//Length of the Longest Valid Substring
//leetcode 2781

class Solution {
public:
    int longestValidSubstring(string word, vector<string>& forbidden) {
    unordered_set<string>st(forbidden.begin(),forbidden.end());
    int maxi=0;
    int left=0;
    for(int i=0;i<word.size();i++){
        for(int j=i;j>=max(left,i-9);j--){
            string temp=word.substr(j,i-j+1);
            if(st.find(temp)!=st.end()){
                left=j+1;
                break;
            }
        }
        maxi=max(maxi,i-left+1);
    }
    return maxi;
    }
};