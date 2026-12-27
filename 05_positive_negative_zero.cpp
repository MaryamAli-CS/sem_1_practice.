#include <iostream>
using namespace std;
int main() {
    int n;
    cout << " enter a num: ";
    cin >> n;
  if (n > 0)
    cout << " positive num. ";
  else if (n < 0)
    cout << " negative num. ";
  else
       cout << " zero ";
    return 0;
}