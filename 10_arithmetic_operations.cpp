#include <iostream>
using namespace std;
int main() {
int num1 , num2 , sum , multiply , divide , subtract , reminder;
    
  cout << " enter two numbers: ";
  cin >> num1 >> num2;
    sum = num1 + num2;
    subtract = num1 - num2;
    multiply = num1 * num2;
    divide = num1 / num2;
    reminder = num1 % num2;
    cout << "the sum of " << num1 << " and " << num2 << " is " << sum << endl;
    cout << "the subtract of " << num1 << " and " << num2 << " is " << subtract << endl;
    cout << "the multiply of " << num1 << " and " << num2 << " is " << multiply << endl;
    cout << "the divide of " << num1 << " and " << num2 << " is " << divide << endl;
    cout << "the reminder of " << num1 << " and " << num2 << " is " << reminder << endl;
    
    return 0;
}