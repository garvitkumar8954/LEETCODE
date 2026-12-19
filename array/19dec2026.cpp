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