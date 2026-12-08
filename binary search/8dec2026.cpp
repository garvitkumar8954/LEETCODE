// leetcode 2517
//Maximum Tastiness of Candy Basket
class Solution {
public:
    bool check(vector<int>& arr, int mid, int k) {
        int cnt = 1;
        int last = arr[0];

        for(int i = 1; i < arr.size(); i++) {
            if(arr[i] - last >= mid) {
                cnt++;
                last = arr[i];
            }
        }

        return cnt >= k;
    }

    int maximumTastiness(vector<int>& price, int k) {
        sort(price.begin(), price.end());

        int low = 0;
        int high = price.back() - price[0];

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(check(price, mid, k)) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return high;
    }
};
//complete