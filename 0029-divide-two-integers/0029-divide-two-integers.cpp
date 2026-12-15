class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == 0) return 0;
        if (dividend == divisor) return 1;
        long q = 0;

        long a = abs((long)dividend);
        long b = abs((long)divisor);

        while (a >= b) {
            long cnt = 0;
            while (a >= (b << (cnt + 1))) cnt++;
            a -= (b << cnt);
            q += 1L << cnt;
        }

        if ((dividend < 0 && divisor > 0) || (dividend > 0 && divisor < 0)) q = -q;

        if (q >= INT_MAX) return INT_MAX;
        if (q <= INT_MIN) return INT_MIN;
        return q;
    }
};