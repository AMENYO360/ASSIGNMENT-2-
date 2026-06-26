#include <iostream>
using namespace std;

int main() {
    int choice;
    float Np, Ns, Vp, Vs;

    cout << "1 Ratio 2 Vs 3 Vp: ";
    cin >> choice;

    if (choice == 1) {
        cin >> Np >> Ns;
        cout << "Ratio: " << Np/Ns;
    }
    else if (choice == 2) {
        cin >> Vp >> Ns >> Np;
        cout << "Vs: " << (Vp*Ns)/Np;
    }
    else if (choice == 3) {
        cin >> Vs >> Np >> Ns;
        cout << "Vp: " << (Vs*Np)/Ns;
    }
    return 0;
}
