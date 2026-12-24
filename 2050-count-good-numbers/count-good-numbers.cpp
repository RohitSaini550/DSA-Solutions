class Solution {
public:
    const int M = 1e9 + 7;
    int Power(long long x , long long n){
        if(n == 0) return 1;
        if(n == 1) return x;

        x %=M;
        if(n % 2 == 0){
            return Power((x * x) % M , n/2) % M;
        }
        
        return (x * Power(x, n-1)) % M;
        
    }
    int countGoodNumbers(long long n) {
        // if(n == 0) return 0;
        if(n== 1) return 5;
        long long even = (n + 1)/2;
        long long odd = n/2;
        return (long long) Power(5,even)% M * Power(4,odd) % M;
    }
};