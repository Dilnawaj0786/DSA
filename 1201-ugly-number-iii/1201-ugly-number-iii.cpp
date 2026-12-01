class Solution {
public:
    long long gcd (long long x,long long y){
        if(x == 0){
            return y;
        }
        return gcd(y%x,x);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = 1LL*a*b/gcd(a,b);
        long long bc = 1LL*b*c/gcd(b,c);
        long long ac = 1LL*a*c/gcd(a,c);
        long long abc = ab*c/gcd(ab,c);
        long long st = 1;
        long long end = 2000000000;
        while(st <= end){
            long long mid = st + (end-st)/2;
            long long count = (mid/a) + (mid/b) + (mid/c) - (mid/ab) - (mid/bc) - (mid/ac) + (mid/abc);
            if(count >= n) end = mid-1;
            else st = mid+1;
        }
        return st;

    }
};