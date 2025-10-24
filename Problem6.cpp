#include <iostream>
using namespace std;
 int countDigits(long long n) {
     if (n < 0)
         n=-n;
     if (n<10)
         return 1;
     return 1 + countDigits(n / 10);
}
int main() {
     long long n;
     cin >> n;
     cout << countDigits(n) << endl;
     return 0;
 }