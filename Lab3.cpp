/*WAP in C++ to find ceiling and floor value*/

#include <iostream>
#include <cmath>
using namespace std;

class CeilingFloor {
    double number;

public:
    void input() {
        cout << "Enter a number: ";
        cin >> number;
    }

    void displayResults() {
        cout << "Floor value of " << number << " = " << floor(number) << endl;
        cout << "Ceiling value of " << number << " = " << ceil(number) << endl;
    }
};

int main() {
    CeilingFloor cf;
    cf.input();
    cf.displayResults();
    cout<<"\nSamya Shrestha\tLab: 3\n";
    return 0;
}
