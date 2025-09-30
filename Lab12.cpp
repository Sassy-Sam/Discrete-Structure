/*WAP to print truth table of NOT operation*/

#include <iostream>
using namespace std;

int main() {
    cout << "Truth Table for NOT Operation (NOT A)\n";
    cout << "A | NOT A\n";
    cout << "---------\n";

    for(int A = 0; A <= 1; A++) {
        int result = !A;  // NOT operation
        cout << A << " |   " << result << endl;
    }

    cout<<"\nSamya Shrestha\tLab: 12\n";
    return 0;
}
