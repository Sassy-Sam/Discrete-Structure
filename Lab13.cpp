/*WAP to print truth table of Implication operation*/

#include <iostream>
using namespace std;

int main() {
    cout << "Truth Table for Implication (A → B)\n";
    cout << "A B | A -> B\n";
    cout << "-------------\n";

    for(int A = 0; A <= 1; A++) {
        for(int B = 0; B <= 1; B++) {
            int result = (!A) | B; // Implication: A → B = NOT A OR B
            cout << A << " " << B << " |   " << result << endl;
        }
    }

    cout<<"\nSamya Shrestha\tLab: 13\n";
    return 0;
}
