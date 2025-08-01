#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    if (b == 0) {  // Check after input
        cout << "Error: Can't divide by 0" << endl;
        return 1;  // Exit with error code
    }

    cout << "Quotient = " << a / b << "\nRemainder = " << a % b;
    return 0;  // Exit successfully
}