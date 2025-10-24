#include <iostream>
using namespace std;
 int maxDigit(int n) {
     if (n==0) {
         return 0;
     }
     int dig=n%10;
     int maxAll=maxDigit(n/10);
     if (dig>maxAll) {
         return dig;
     }else{
         return maxAll;
     }
 }
int main() {
     int n;
     cin >> n;
     cout << maxDigit(n) << endl;

     return 0;
 }