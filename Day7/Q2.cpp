#include <iostream>

using namespace std;

int main()
{         //     0   1   2   3   4
    int arr[] = {10, 20, 53, 89, 27};
    // Find the 2nd largest elements from this array
    int n = sizeof(arr) / sizeof(arr[0]); // 5

    int largest = arr[0]; //  10
    int secondLargest = arr[0]; // 10
    for (int i = 0; i < n; i++) //  i = 5 < 5(T)
    {
       if (arr[i] > largest) //    27 > 89
        {
            secondLargest = largest; //  53
            largest = arr[i]; // 89
        }
        else if (arr[i] > secondLargest && arr[i] != largest) //
        {
            secondLargest = arr[i]; //
        }
    }
    cout << "Second Largest Element : " << secondLargest << " ";
    return 0;
}