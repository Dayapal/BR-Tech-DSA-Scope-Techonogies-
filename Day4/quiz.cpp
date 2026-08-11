#include <iostream>
using namespace std;

int main()
{
    // for(int i = 2; i<=11; i+=3){
    //     cout << i << endl;
    // }

    // int i = 5;

    // do
    // {
    //     cout << i;
    //     i++;
    // } while (i < 5);
    int n = 5;
    for (int i = 1; i <= n; i++) // i = 1 <= 5 
    {
        for (int j = 1; j <= n; j++) // j= 2 <= 5; (T)
        {
            cout << "* ";
        }
        cout <<  " " << endl;
    }
    return 0;
}