#include <iostream>
#include <string>
using namespace std;

class StringProcessor {
public:
    string str;

    void inputString() {
        cout << "Enter a string: ";
        getline(cin, str);
    }
    void traverseString() {
        cout << "Traversing string:" << endl;
        for (int i = 0; i < str.length(); i++) {
            cout << str[i] << endl;
        }
    }
};

int main() {
    StringProcessor sp;  
    sp.inputString();
    sp.traverseString();
    return 0;
}
