#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int x;
    cin >> x;

    ofstream log("log.txt", ios::app);
    log << x << " ";

    return 0;
}
