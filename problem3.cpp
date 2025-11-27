#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("numbers.txt");

    int x, mx;
    file >> mx;

    while (file >> x) {
        if (x > mx) {
            mx = x;
        }
    }

    cout << mx;
    return 0;
}
