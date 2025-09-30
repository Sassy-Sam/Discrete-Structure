/*WAP to prove that (p-->q)^(q-->r)-->(p-->r) is tautology*/

#include <iostream>
using namespace std;

// Function to compute implication: A -> B = !A OR B
int implication(int A, int B) {
    return (!A) | B;
}

int main() {
    cout << "Truth Table for ((p -> q) ^ (q -> r)) -> (p -> r)\n";
    cout << "p q r | p->q q->r p->r | ((p->q)^(q->r))->(p->r)\n";
    cout << "-----------------------------------------------\n";

    bool isTautology = true;

    for(int p = 0; p <= 1; p++) {
        for(int q = 0; q <= 1; q++) {
            for(int r = 0; r <= 1; r++) {
                int p_to_q = implication(p, q);
                int q_to_r = implication(q, r);
                int p_to_r = implication(p, r);
                int expr = (!(p_to_q & q_to_r)) | p_to_r; // Correct final expression

                cout << p << " " << q << " " << r << " |   "
                     << p_to_q << "     " << q_to_r << "     " << p_to_r
                     << " |       " << expr << endl;

                if(expr == 0) isTautology = false;
            }
        }
    }

    if(isTautology)
        cout << "\nThe statement is a TAUTOLOGY.\n";
    else
        cout << "\nThe statement is NOT a tautology.\n";

    cout<<"\nSamya Shrestha\tLab: 14\n";
    return 0;
}
