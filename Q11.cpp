#include <iostream>
using namespace std;

int main() {
    float temp;

    while(true) {
        cin >> temp;
        if(temp > 90) {
            cout << "Motor temperature unsafe. Stop test.";
            break;
        }
    }
    return 0;
}
