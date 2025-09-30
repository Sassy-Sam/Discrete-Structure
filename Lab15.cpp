/*WAP to print truth table for tautology and contradiction operation*/

#include <iostream>
using namespace std;

// Function to compute implication: X -> Y = !X | Y
int implication(int X, int Y) {
    return (!X) | Y;
}

int main() {
    cout << "Truth Table for Two 2-Variable Expressions\n";
    cout << "A B | (A AND B) -> (A OR B) | (A OR B) AND (NOT A AND NOT B)\n";
    cout << "---------------------------------------------------------------\n";

    bool expr1AlwaysTrue = true;
    bool expr2AlwaysFalse = true;

    for(int A = 0; A <= 1; A++) {
        for(int B = 0; B <= 1; B++) {
            int expr1 = implication(A & B, A | B);          // (A AND B) -> (A OR B)
            int expr2 = (A | B) & ((!A) & (!B));           // (A OR B) AND (NOT A AND NOT B)

            cout << A << " " << B << " |          "
                 << expr1 << "                   "
                 << expr2 << endl;

            if(expr1 == 0) expr1AlwaysTrue = false;       // check for tautology
            if(expr2 == 1) expr2AlwaysFalse = false;      // check for contradiction
        }
    }

    cout << "\nConclusion:\n";
    if(expr1AlwaysTrue)
        cout << "(A AND B) -> (A OR B) is a TAUTOLOGY.\n";
    else
        cout << "(A AND B) -> (A OR B) is NOT a tautology.\n";

    if(expr2AlwaysFalse)
        cout << "(A OR B) AND (NOT A AND NOT B) is a CONTRADICTION.\n";
    else
        cout << "(A OR B) AND (NOT A AND NOT B) is NOT a contradiction.\n";

    cout<<"\nSamya Shrestha\tLab: 15\n";
    return 0;
}
