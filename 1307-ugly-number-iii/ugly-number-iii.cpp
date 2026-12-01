class Solution {
    long long lcmLL(long long x, long long y) {
        return (x / gcd(x, y)) * y;
    }

    long long help(long long x, long long a, long long b, long long c,
                        long long ab, long long bc, long long ac, long long abc) {
        return (x / a) + (x / b) + (x / c)
             - (x / ab) - (x / bc) - (x / ac)
             + (x / abc);
    }
public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long la = a, lb = b, lc = c;
        long long ab = lcmLL(la, lb);
        long long bc = lcmLL(lb, lc);
        long long ac = lcmLL(la, lc);
        long long abc = lcmLL(ab, lc);

        long long l = 1;
        long long r = 2e9;
        while(l <= r){
            long long mid = (l + r) >> 1;
            long long cnt = help(mid, la, lb, lc, ab, bc, ac, abc);
            if(cnt >= n){
                r = mid-1;
            }
            else{
                l = mid + 1;
            }
        }

        return (int) l;
    }
};