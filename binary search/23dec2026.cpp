// leetcode 2251 
// Number of Flowers in Full Bloom
class Solution {
public:

    // Count ending time >= k
    int checkidx1(vector<int>& end, int k) {
        int low = 0;
        int high = end.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (end[mid] >= k) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return end.size() - low;
    }

    // Count starting time > k
    int checkidx2(vector<int>& start, int k) {
        int low = 0;
        int high = start.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (start[mid] > k) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return start.size() - low;
    }

    vector<int> fullBloomFlowers(
        vector<vector<int>>& flowers,
        vector<int>& people) {

        vector<int> start, end, ans;

        for (auto& flower : flowers) {
            start.push_back(flower[0]);
            end.push_back(flower[1]);
        }

        sort(start.begin(), start.end());
        sort(end.begin(), end.end());

        for (int i = 0; i < people.size(); i++) {

            int idx1 = checkidx1(end, people[i]);
            int idx2 = checkidx2(start, people[i]);

            ans.push_back(idx1 - idx2);
        }

        return ans;
    }
};