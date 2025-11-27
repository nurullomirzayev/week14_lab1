#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream source("source.txt");
    ofstream copy("copy.txt");

    string text;
    while (getline(source, text)) {
        copy << text << endl;
    }

    return 0;
}
