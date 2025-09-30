/*WAP to print the truth table of OR operation*/

#include <iostream>
using namespace std;

int main() {
    cout << "Truth Table for OR Operation (A OR B)\n";
    cout << "A B | A OR B\n";
    cout << "--------------\n";

    for(int A = 0; A <= 1; A++) {
        for(int B = 0; B <= 1; B++) {
            int result = A | B;  // OR operation
            cout << A << " " << B << " |   " << result << endl;
        }
    }

    cout<<"\nSamya Shrestha\tLab: 11\n";
    return 0;
}
