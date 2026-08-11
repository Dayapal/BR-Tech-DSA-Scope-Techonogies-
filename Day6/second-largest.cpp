#include <iostream>
#include <vector>
using namespace std;

int main()
{
    
  
    // Q2. Write a programme for find the 2nd largest element from this vector?
    vector<int> arr = {2, 5, 20, 53, 20, 329, 32};
    int second = -1;// 0  1   2   3   4  5     6
    for(int i  =0; i < arr.size();i++){ // i = 3 < 7 (T)
        int greater = 0; // gt = 0
        for(int j = 0; j < arr.size(); j++) {    // j = 7 < 7 (T)
            if(arr[j] > arr[i]){                // arr[1] =32 > arr[3] = 53 (T)
                greater++;  //  1
            }
        }
        if(greater ==1){// 1
            second = arr[i];
            break;
        }
    }
    cout << "Second Largest element from vector : " << second<< endl;
    

    return 0;
}