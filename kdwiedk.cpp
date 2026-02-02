#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int num1, num2, num3;
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    int maximum = max ({num1, num2, num3});
    int minimum = min({num1, num2, num3});

    cout << "Maximum number: " << maximum << endl;
    cout << "Minimum number: " << minimum << endl;

    return 0;
}