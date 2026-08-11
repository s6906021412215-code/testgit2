#include <iostream>
#include <string>
using namespace std;

string cal_grade(int score);

int main()
{
    int number;

    while (true)
    {
        cout << "Cal Grade Demo 1\n";
        cout << "1: test function\n";
        cout << "2: input score\n";
        cout << "3: Exit Program\n";
        cout << "Please Enter Your choice:";
        cin >> number;

        if (number == 1)
        {
            for (int i = -2; i <= 102; i++)
            {
                if (i < 0 || i > 100)
                {
                    cout << "Error Score " << i
                         << " is not in range 0-100" << endl;
                }
                else
                {
                    cout << "Score " << i << " = "
                         << cal_grade(i) << "\t";

                    if (i % 5 == 0)
                        cout << endl;
                }
            }
        }
        else if (number == 2)
        {
            int sc;

            cout << "Enter Score :";
            cin >> sc;

            if (sc < 0 || sc > 100)
            {
                cout << "Error Score " << sc
                     << " is not in range 0-100" << endl;
            }
            else
            {
                cout << "Score " << sc << " = "
                     << cal_grade(sc) << endl;
            }
        }
        else if (number == 3)
        {
            cout << "End program" << endl;
            break;
        }
        else
        {
            cout << "Error" << endl;
        }
    }

    return 0;
}

string cal_grade(int score)
{
    if (score >= 90)
        return "A";
    else if (score >= 80)
        return "B";
    else if (score >= 70)
        return "C";
    else if (score >= 60)
        return "D";
    else
        return "F";
}