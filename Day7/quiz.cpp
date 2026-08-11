#include <iostream>
using namespace std;

int main()
{
    //  0  1  2  3  4
    int arr[] = {2, 4, 6, 8, 10};

    int n = sizeof(arr)/sizeof(arr[0]); 
    cout << n << endl;
    for (int i = 0; i < 5; i++) //  i  = 2
        arr[i] += i;  // 2 + 0 = > 2 , 5 ,  8   , 11  14

    // for (int x : arr)
    //     cout << x << " ";

    for(int i = 0; i < n; i++){
        cout << arr[i] << endl;
    }

            //   0  1  2  3




    // int arr[] = {5, 3, 2, 7};
    // int sum = 0;
    // for (int i = 0; i < 4; i++) //  i = 2 < 4 (T)
    // {
    //     sum += arr[i];  // sum = 10 
    //     if (sum > 8) // 10 > 8 (F)
    //         break;
    // }
    // cout << sum;
    return 0;
}