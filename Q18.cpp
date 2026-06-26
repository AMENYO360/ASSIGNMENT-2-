#include <iostream>
using namespace std;

int main() {
    float p, total=0;

    for(int i=1;i<=20;i++) {
        cin >> p;
        total += p;

        if(total > 5000) {
            cout << "Maximum load exceeded\n";
            break;
        }
    }

    cout << "Final load = " << total;
    return 0;
}
