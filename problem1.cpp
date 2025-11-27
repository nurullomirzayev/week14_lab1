#include <iostream>
using namespace std;

int main() {
    int num, sum = 0;

    cout << "Enter integers: ";

    while (cin >> num) {
        sum += num;
    }
    return 0;
}
