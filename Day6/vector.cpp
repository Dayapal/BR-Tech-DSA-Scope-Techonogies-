#include <iostream>
#include <vector>
using namespace std;

int main()
{
    // vector<int> arr = {10, 20, 30, 40, 50};
    // // cout << arr[0]<< endl;
    // vector<int> vec(5);
    // // cout << vec[0] << endl;

    // vec.push_back(70);
    // vec.push_back(80);
    // vec.push_back(90);
    // vec.pop_back();

    // for (int i = 1; i < vec.size(); i++)
    // {
    //     cout << vec[i];
    // }
    //  Q1.  Write a programme for find the element from that exists in vector or not?
    // Q2. Write a programme for find the 2nd largest element from this vector?
    vector<int> arr = {2, 5, 20, 53, 20, 329, 32};
    int num = 23;

    bool flag = false;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] == num)
        {
            flag = true;
            break;
        };
    }
    if(flag){
        cout << "Yes this num is exists in vector"<< endl;
    }else{
        cout << "does not find the number ";
    }
    return 0;
}