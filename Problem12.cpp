#include <iostream>
using namespace std;
long long nCr(int n, int r) {
    if (r<0 || r>n)
        return 0;
    if (r==0 || r == n)
        return 1;
}
int main() {
    int n,r;
    cin >> n >> r;
    cout << nCr(n,r) << endl;
    return 0;
 }