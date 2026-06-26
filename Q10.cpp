#include <iostream>
using namespace std;

int main() {
    float p,t,total=0;

    for(int i=1;i<=8;i++) {
        cin >> p >> t;
        total += p*t;
    }

    cout << "Total energy = " << total << " Wh";
    return 0;
}
