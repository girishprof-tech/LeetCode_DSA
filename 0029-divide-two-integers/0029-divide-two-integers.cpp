class Solution {
public:
    int divide(int dividend, int divisor) {
        long long a = abs((long long)dividend);
        long long b = abs((long long)divisor);
        long long ans = 0;

        for (int i = 31; i >= 0; i--) {
            if (a >= (b << i)) {
                a -= (b << i);
                ans += (1LL << i);
            }
        }

        if ((dividend > 0) ^ (divisor > 0)) ans = -ans;

        if (ans <= INT_MIN) return INT_MIN;
        if (ans >= INT_MAX) return INT_MAX;
        return ans;
    }
};