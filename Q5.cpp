#include <iostream>
using namespace std;

int main() {
    int c;
    float v;
    cout << "1 Volts->mV\n2 A->mA\n3 kW->W\n4 Ohm->kOhm\n";
    cin >> c;
    cout << "Enter value: ";
    cin >> v;

    switch(c) {
        case 1: cout << v*1000 << " mV"; break;
        case 2: cout << v*1000 << " mA"; break;
        case 3: cout << v*1000 << " W"; break;
        case 4: cout << v/1000 << " kOhm"; break;
        default: cout << "Invalid";
    }
    return 0;
}
