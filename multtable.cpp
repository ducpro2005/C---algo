//Problem def:
//Given a number, write a program that returns its multiplication table
//Example: Input: 3 -> output: 3*1=3 3*2=6 ... 3*10=30
#include <iostream>
using namespace std;

void Tableprint(int a){
    for(int i = 1; i <= 10; i++){
        cout << a << " * " << i << " = " << a*i << endl;
    }
}

int main(){
    int a;
    cout << "please input number: ";
    cin >> a;
    Tableprint(a);
    return 0;

}