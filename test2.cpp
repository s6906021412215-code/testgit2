#include <iostream>
using namespace std;
int main (){
    int n;
    char ch;
    cout << "Input number Line : ";
    cin >> n ;
    cout << "Input chraracter Line : ";
    cin >> ch;
    if (n < 1 || n > 20)
    {
        cout <<"Error! number must be between 1 and 20." << endl;
        return 0 ;
    }

    for (int i = 1 ; i <= n ; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << ch;
        }
        cout << endl;
    }
    return(0);
}