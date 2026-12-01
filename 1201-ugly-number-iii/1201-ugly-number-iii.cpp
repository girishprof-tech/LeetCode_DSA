class Solution {
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        if (a == 1 || b == 1 || c == 1)
            return n;

        long long ab = lcm(1LL * a, b), ac = lcm(1LL * a, c), bc = lcm(1LL * b, c), abc = lcm(a, bc);

        auto count = [&](long long x) {
            return x / a + x / b + x / c - x / ab - x / ac - x / bc + x / abc;
        };

        long long low = 0;
        long long high = 1LL * n * min({a, b, c});

        while (low < high) {
            long long mid = (low + high) / 2;

            if (count(mid) < n) low = mid + 1;
            else high = mid;
        }

        return low;
    }
};