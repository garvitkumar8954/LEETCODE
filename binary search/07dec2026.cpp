//leetcode 2780
//minimum index of a valid split
//today i solved only one problemm
class Solution {
public:
    int check(vector<int>&arr,int peak,int freq){
        int tempf=0,n=arr.size();
        for(int i=0;i<n;i++){
            if(arr[i]==peak) tempf++;
            if((tempf>(i+1)/2) && ((freq-tempf)>(n-i-1)/2)) return i;
        }
        return -1;
    }
    int findpeak(vector<int>&arr){
        int el;
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            if(cnt==0){
                el=arr[i];
                cnt=1;
            }
            else if(el==arr[i]) cnt++;
            else cnt--;
        }
        return el;
    }
    int freq(vector<int>&arr,int peak){
        int cnt=0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]==peak) cnt++;
        }
        return cnt;
    }
    int minimumIndex(vector<int>& arr) {
     int peak=findpeak(arr);
     int freqpeak=freq(arr,peak);
     int result=check(arr,peak,freqpeak);
     return result;   
    }
};