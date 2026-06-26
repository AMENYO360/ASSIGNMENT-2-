#include <iostream>
using namespace std;

int main() {
    char cont;

    do {
        float v,i;
        cin >> v >> i;
        cout << "R = " << v/i << endl;
        cin >> cont;
    } while(cont == 'Y' || cont == 'y');

    return 0;
}
