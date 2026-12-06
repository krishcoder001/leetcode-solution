class Solution {
public:
    double myPow(double x, int n) {

        long long N = n;
        bool isnegative = (N < 0);
        if(isnegative){
            N = -N;
        }

        double ans = 1.0;
        while (N > 0){
            if (N % 2 == 1){
                ans = ans* x;
            }
            x*=x;
            N /=2;
        }
       
        return isnegative ? 1.0 / ans :ans ;
    }
    
};