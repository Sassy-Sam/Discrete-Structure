/*WAP to print truth table of AND operation*/

#include <iostream>
using namespace std;

int main() {
    cout << "Truth Table for AND Operation (A AND B)\n";
    cout << "A B | A AND B\n";
    cout << "--------------\n";

    for(int A = 0; A <= 1; A++) {
        for(int B = 0; B <= 1; B++) {
            int result = A & B;  // AND operation
            cout << A << " " << B << " |   " << result << endl;
        }
    }

    cout<<"\nSamya Shrestha\tLab: 10\n";
    return 0;
}
