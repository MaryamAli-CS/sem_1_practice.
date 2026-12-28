#include <iostream>
using namespace std;
int main() {

    int a , b , c;
    cout << " enter three nums: ";
    cin >> a >> b >> c;  
    if (a >= b && a >= c)
    cout << a << " is max ";
    else if (b >= c && b >= a)
    cout << b << " is max ";
    else  
    cout << c << " is max ";
    return 0;
}