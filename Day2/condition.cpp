#include <iostream>

using namespace std;

int main()
{
    int age;
    cout << "Enter your age " << endl;
    cin >> age;
    cout << "Your age is " << age << endl;

    if(age >= 18){
        cout << "You are eligible for voting " << age << endl;
    }else{
        cout << "Your not eligible wait for 18 age " << age << endl;
    }

    // if(age >60){
    //     cout << "You come in senior Citizen";
    // }else if(age >=18){
    //     cout << "You come in adult";
    // }
    // else if(age < 18){
    //     cout << "You came in teenage";
    // }

    return 0;
}