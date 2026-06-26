#include <iostream>
using namespace std;

int main() {
    float l1, l2, l3;

    for(int i=1;i<=6;i++) {
        cin >> l1 >> l2 >> l3;
        cout << "Average = " << (l1+l2+l3)/3 << endl;
    }
    return 0;
}
