#include <iostream>
using namespace std;

int main() {
    float r;

    while(true) {
        cin >> r;
        if(r > 5) {
            cout << "Earth resistance too high";
            break;
        }
    }
    return 0;
}
