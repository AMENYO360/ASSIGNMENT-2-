#include <iostream>
using namespace std;

int main() {
    int choice;
    cout << "1. 5A\n2. 10A\n3. 13A\n4. 20A\n5. 32A\n";
    cout << "Select fuse: ";
    cin >> choice;

    switch(choice) {
        case 1: cout << "Lighting circuits"; break;
        case 2: cout << "Small appliances"; break;
        case 3: cout << "General household use"; break;
        case 4: cout << "Heavy appliances"; break;
        case 5: cout << "Industrial loads"; break;
        default: cout << "Invalid choice";
    }
    return 0;
}
