#include <iostream>
using namespace std;

int main() {
    float v;

    while(true) {
        cin >> v;
        if(v < 18) {
            cout << "Solar panel voltage below operating level";
            break;
        }
    }
    return 0;
}
