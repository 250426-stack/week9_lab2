#include <iostream>
using namespace std;
long long rev(long long n, long long acc) {
    if (n==0)
        return acc;
    return rev(n/10, acc * 10 + (n%10));
}
 int main() {
    long long x;
    cin  >> x;
    if (x<0)x = -x;
    while ( x%10 ==0 && x!=0) x /=10;
    cout << rev(x, 0) << endl;
     return 0;
 }