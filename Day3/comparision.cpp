#include <iostream>
using namespace std;

int main(){
    int num1; 
    int num2;
    cout << "Enter your first number1" << endl;
    cin >> num1;
    cout << "Enter your first number2" << endl;
    cin >> num2;


    if(num1 == num2){
        cout << "both are equal"<< endl;
    }else{
        cout << "both are not equal" << endl;
    }
    return 0;
}