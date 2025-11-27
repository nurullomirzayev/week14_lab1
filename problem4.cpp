#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int N;
    cout << "Enter N: ";
    cin >> N;

    ofstream file("count.txt");

    for (int i = 1; i <= N; i++) {
        file << i << " ";
    }

    return 0;
}
