#include <iostream>
using namespace std;
long long sumEven(long long n) {
    if (n<2)
        return 0;
    if (n%2 !=0)
        return sumEven (n-1);
    return n + sumEven(n-2);
}
int main() {
     long long n;
    cin >> n;
    cout << sumEven(n) << endl;
     return 0;
 }