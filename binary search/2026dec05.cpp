//Maximum Number of Removable Characters



class Solution {
public:

    bool check(string& s, string& p, int k,
               vector<int>& removable) {

        int n = s.size();

        vector<bool> removed(n, false);
        for(int i = 0; i < k; i++) {
            removed[removable[i]] = true;
        }

        int i = 0, j = 0;

        while(i < n && j < p.size()) {

            if(!removed[i] && s[i] == p[j]) {
                j++;
            }

            i++;
        }

        return j == p.size();
    }

    int maximumRemovals(string s, string p,
                        vector<int>& removable) {

        int low = 0;
        int high = removable.size();

        while(low <= high) {

            int mid = low + (high - low) / 2;

            if(check(s, p, mid, removable)) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return high;
    }
};



//Minimum Speed to Arrive on Time

class Solution {
public:

    bool check(vector<int>& dist, int mid, double hour) {
        double sum = 0;
        int n = dist.size();

        for (int i = 0; i < n - 1; i++) {
            sum += ceil((double)dist[i] / mid);
        }

        sum += (double)dist[n - 1] / mid;

        return sum <= hour;
    }

    int minSpeedOnTime(vector<int>& dist, double hour) {

        int n = dist.size();

        if (hour <= n - 1) {
            return -1;
        }

        int low = 1;
        int high = 1e7;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            if (check(dist, mid, hour)) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};