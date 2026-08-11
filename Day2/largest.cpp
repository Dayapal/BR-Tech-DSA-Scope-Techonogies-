#include <iostream>

using namespace std;

int main(){

    int num1 , num2;
    num1 = 20, num2 = 2320;
    if(num1 > num2){
        cout << "Num1 is greater than num2" << num1 << endl; 
    }else if(num1 == num2){
        cout << "Both are equal" << num1 << endl; 
        
    }else{
        cout << "num2 is greater than num1" << endl;
    }
    return 0;
}