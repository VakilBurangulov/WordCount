#include <iostream>

using namespace std;

int main() {
    string text;

    cout << "Enter a text:" << endl;
    getline(cin, text);

    int counter = (text[0] == ' ') ? 0 : 1;

    for (int i = 1; i < text.length(); i++) {
        if (text[i] != ' ' && text[i - 1] == ' ') {
            counter++;
        }
    }

    cout << "Answer: " << counter << endl;
}