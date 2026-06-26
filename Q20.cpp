#include <iostream>
using namespace std;

int main() {
    float x, sum=0;

    for(int i=1;i<=10;i++) {
        cin >> x;

        if(x < 0) {
            cout << "Invalid reading skipped\n";
            continue;
        }

        sum += x;
    }

    cout << "Total valid power = " << sum;
    return 0;
}
