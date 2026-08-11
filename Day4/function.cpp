#include <iostream>

using namespace std;

// void greet(){ // function without parameters
//     cout << "Good afternoon" << endl;
// };

// void greetWithName(string name){ // function with paramets
//     cout << "Good Afternoon " << name << endl;
// }

int addTwoNumber(int num1, int num2){ // return funciton with parameters
    return num1 + num2;
};

// string greet2(){  // return function without parameters
//     return "Nothing";
// };
int sumOfN(int n){
    int sum = 0;
    for(int i = 1; i <=n; i++){
        sum += i;
    }
    return sum;
}
 



int main(){
    // greet();
    // greetWithName("Collage");
  
    cout <<  addTwoNumber(5,20) << endl;
    cout <<  sumOfN(15) << endl;
    return 0;
}