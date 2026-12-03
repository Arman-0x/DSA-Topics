class Solution {
public:
    const int MOD = 1e9 + 7;

    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {

        long long ab = lcm(a, b);
        long long ac = lcm(a, c);
        long long bc = lcm(b, c);

        long long abc = lcm(ab, c);

        long long low = 1;
        long long high = 2e9;
        long long ans = 0;

        while (low <= high) {

            long long mid = low + (high - low) / 2;

            long long count = mid/a + mid/b + mid/c
                            - mid/ab - mid/ac - mid/bc
                            + mid/abc;

            if (count >= n) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans ;
    }
};