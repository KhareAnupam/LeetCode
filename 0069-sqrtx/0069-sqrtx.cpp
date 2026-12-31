class Solution {
public:
    int mySqrt(int x) {
        long long lo = 0;
        long long hi = x;
        long long mid;
        while (hi >= lo) {
            mid = lo + (hi - lo) / 2;
            if (mid * mid == x) return mid;
            else if (mid * mid < x) lo = mid + 1;
            else hi = mid - 1;
        }
        if (mid * mid < x) return mid;
        else return mid - 1;
    }
};
