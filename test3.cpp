#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main() {
    
    string input;

    int upperCount = 0;
    int lowerCount = 0;
    int digitCount = 0;
    int spaceCount = 0;
    int specialCount = 0;

    cout << "Enter message : ";
    getline(cin, input);

    for (char ch : input) {
        if (isupper(ch)) {
            upperCount++;
        }
        else if (islower(ch)) {
            lowerCount++;
        }
        else if (isdigit(ch)) {
            digitCount++;
        }
        else if (isspace(ch)) {
            spaceCount++;
        }
        else {
            specialCount++;
        }
    }

    cout << "Total " << input.length() << " characters." << endl;
    cout << "Your message has " << upperCount << " upper characters." << endl;
    cout << "Your message has " << lowerCount << " lower characters." << endl;
    cout << "Your message has " << digitCount << " digit characters." << endl;
    cout << "Your message has " << spaceCount << " space characters." << endl;
    cout << "Your message has " << specialCount << " special characters." << endl;

    return 0;
}