#include <iostream>
using namespace std;

int main() {
    int x, pass=0, fail=0;

    for(int i=1;i<=15;i++) {
        cin >> x;
        if(x==1) pass++;
        else fail++;
    }

    cout << "Pass: " << pass << "\nFail: " << fail;
    return 0;
}
