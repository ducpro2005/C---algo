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