//Problem def:
//Given an integer a, calculate the sum of all number from 1 to a.

#include <iostream>
using namespace std;

void sumofnum(int a){
    int sum;
    sum = (a*(a+1))/2;
    cout << "The sum of numbers from 1 to " << a << " is: " << sum << endl;
}

int main(){
    int a;
    cout << "Please input number: ";
    cin >> a;
    sumofnum(a);
    return 0;
}