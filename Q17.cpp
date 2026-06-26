#include <iostream>
using namespace std;

int main() {
    float r;

    for(int i=1;i<=10;i++) {
        cin >> r;

        if(r < 1) {
            cout << "Insulation failure detected. Test stopped.";
            break;
        }
        cout << "Acceptable\n";
    }
    return 0;
}
