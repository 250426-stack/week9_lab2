#include <iostream>
using namespace std;
bool isPrimeRec(long long n, long long d) {
    if (d*d > n) return true;
    if (n % d == 0) return false;
    return isPrimeRec(n, d+2);
}
 bool isPrime(long long n) {
    if (n <= 2) return false;
    if (n % 2 == 0) return n == 2;
    return isPrimeRec(n, 3);
}
int main() {
    long long n;
    cin >> n;
    cout << (isPrime(n) ? "Prime" : "Not prime")<< endl;

     return 0;
 }