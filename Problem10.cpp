#include <iostream>
using namespace std;
 void printBinary(unsigned long long n) {
     if (n<2) {
         cout << n;
         return;
     }
     printBinary(n/2);
     cout << n % 2 << endl;
 }
int main() {
     unsigned long long n;
     cin >> n;
     printBinary(n);
     cout << endl;
     return 0;
 }