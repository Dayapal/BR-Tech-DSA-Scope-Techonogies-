#include <iostream>
using namespace std;

int main()
{
    string str = "School is a temple";
    int count = 0;
    for (int i = 0; i < str.length(); i++)
    {
        str[i] = tolower(str[i]);
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
        {
            count++;
        }
    }
    cout << "count: " <<  count << endl;
    return 0;
}