#include <bits/stdc++.h>
using namespace std;

int divide(int dividend, int divisor) {
    if(divisor == 0) throw runtime_error("Divide by zero error");

    // handle overflow
    if(dividend == INT_MIN && divisor == -1) return INT_MAX;

    // sign of result
    int sign = ((dividend < 0) ^ (divisor < 0)) ? -1 : 1;

    long long dvd = abs((long long)dividend);
    long long dvs = abs((long long)divisor);
    long long quotient = 0;

    while(dvd >= dvs) {
        long long temp = dvs, multiple = 1;

        // double until it exceeds
        while((temp << 1) <= dvd) {
            temp <<= 1;
            multiple <<= 1;
        }

        dvd -= temp;
        quotient += multiple;
    }

    return sign * quotient;
}

int main() {
    int dividend = 43, divisor = -8;
    cout << divide(dividend, divisor) << endl;  // Output: -5
    return 0;
}
