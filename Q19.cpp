#include <iostream>
using namespace std;

int main() {
    float x, sum=0;
    int count=0;

    for(int i=1;i<=12;i++) {
        cin >> x;
        if(x == 999) continue;

        sum += x;
        count++;
    }

    cout << "Average = " << sum/count;
    return 0;
}
