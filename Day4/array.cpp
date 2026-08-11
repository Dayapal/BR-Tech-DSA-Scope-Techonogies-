#include <iostream>
using namespace std;

int main()
{
    // int arr[10] = {10, 23, 35, 48, 59, 56, 79, 823, 932, 1080};
    // Q1 Print all the number which range in between 30 to 100.

    // for(int i = 0; i< 10; i++){
    //     if(arr[i] > 30 && arr[i] < 100 ){
    //         cout << arr[i] << endl;
    //     }
    // }

    // for (int i = 0; i < 10; i++)
    // {
    //     if (arr[i] % 2 == 0)
    //     {
    //         cout << arr[i] << endl;
    //     }
    // }

    // cout << arr[10] << endl;
    // int marks1 = 80;
    // int marks2 = 70;
    // int marks3 = 60;
    // int marks4 = 90;
    // int marks5 = 80;
    // int marks6 = 50;


    int arr[5] = {10,23,53,20,89}; // sum , average of all the number, multiple of all array
   
   int multiple = 1;

    for(int i = 0; i < 5; i++){
        multiple *= arr[i];
    }


  // Q1 write a code for find the largest number of an array
  // Q2 write a code for find the smallest number of an array
  // Q3. write code that if a number exists in an array or not return (Bool)




    return 0;
}