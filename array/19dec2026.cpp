//Ugly Number III
//leetcode 1201

class Solution {
public:
    bool check(long long mid, long long a, long long b,
               long long c, int n) {

        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        long long cnt = mid/a + mid/b + mid/c
                      - mid/ab - mid/bc - mid/ac
                      + mid/abc;

        return cnt >= n;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long low = 1, high = 2e9;
        long long ans = -1;

        while (low <= high) {

            long long mid = low + (high-low)/2;

            if (check(mid, a, b, c, n)) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};

//leetode - Is prefix string 
//leetocode 1961
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
    string curr=words[0];
    if(words[0].size()>s.size()) return false;
    if(words[0]!=s.substr(0,words[0].size())) return false;
    if(curr==s) return true;
    for(int i=1;i<words.size();i++){
        curr+=words[i];
        if(curr==s) return true;
    }    
    return false;
    }
};

//leetcode 2959
// Length of Longest Subarray With at Most K Frequency
class Solution {
public:
    int maxSubarrayLength(vector<int>& arr, int k) {
    unordered_map<int,int>mpp;
    int left=0;
    int maxi=0;
    for(int i=0;i<arr.size();i++){
        mpp[arr[i]]++;
        while(mpp[arr[i]]>k){
            mpp[arr[left]]--;
            left++;
        }
        maxi=max(maxi,i-left+1);
    } 
    return maxi;  
    }
};