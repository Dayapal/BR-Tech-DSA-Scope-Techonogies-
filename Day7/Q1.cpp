#include <iostream>
#include <unordered_map>
using namespace std;

void printDuplicates(int arr[], int n)
{   
    //   int arr[] = {2,3,5,2,7};     
    unordered_map<int, int> map;
    bool flag = false;
    for (int i = 0; i < n; i++) // i = 1 < 5 (T)
    {
        map[arr[i]]++; // 
    }
    for (auto x : map)
    {
        if (x.second > 1)
        {
            cout << x.first << " ";
            flag = true;
        }
    }
    if (!flag)
    {
        cout << "Duplicate not Found";
    }
}

int main()
{
    int arr[] = {27,3,5,2,7,7,5};
    int n = sizeof(arr) / sizeof(arr[0]);
   



    printDuplicates(arr, n);
        //     write programme for sum of odd number?
        // Write a programme for print dumplicated elements from this array

        return 0;
}