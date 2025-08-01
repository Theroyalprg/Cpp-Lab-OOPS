#include <iostream>
using namespace std;

int main() {
    char c;
    cout << "Enter a character: ";
    cin >> c;
    
    switch(c) {
        case 'a': case 'e': case 'i': case 'o': case 'u'
        :
        case 'A': case 'E': case 'I': case 'O': case 'U':
            cout << c << " is a vowel.";
            break;
        default:
            if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
                cout << c << " is a consonant.";
            else
                cout << c << " is not a letter.";
    }
    
    return 0;
}