#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string text;

    cout << "Enter a string: ";
    getline(cin, text);

    ofstream file("message.txt");
    file << text;

    return 0;
}
