
//Find Minimum in Rotated Sorted Array II
// leetcode 154
class Solution {
public:
    int findMin(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] < nums[high]) {
                high = mid;
            }
            else if (nums[mid] > nums[high]) {
                low = mid + 1;
            }
            else {
                high--;
            }
        }

        return nums[low];
    }
};




//Check if Array Is Sorted and Rotated
// leetcode 1752

class Solution {
public:
    bool check(vector<int>& nums) {

        int n = nums.size();
        int count = 0;

        for (int i = 0; i < n; i++) {

            if (nums[i] > nums[(i + 1) % n]) {
                count++;
            }

        }

        return count <= 1;
    }
};