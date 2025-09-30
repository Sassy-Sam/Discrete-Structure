/*WAP to implement extended Euclidian algorithm*/

#include <iostream>
using namespace std;

class ExtendedEuclidean {
public:
    // Function to implement extended Euclidean Algorithm
    int gcdExtended(int a, int b, int &x, int &y) {
        if (b == 0) {
            x = 1;
            y = 0;
            return a;
        }

        int x1, y1;
        int gcd = gcdExtended(b, a % b, x1, y1);

        // Update x and y using results of recursion
        x = y1;
        y = x1 - (a / b) * y1;

        return gcd;
    }
};

int main() {
    int a, b, x, y;
    cout << "Enter two numbers: ";
    cin >> a >> b;

    ExtendedEuclidean ee;
    int gcd = ee.gcdExtended(a, b, x, y);

    cout << "GCD(" << a << ", " << b << ") = " << gcd << endl;
    cout << "Coefficients x and y: " << x << " , " << y << endl;
    cout << "Verification: " << a << "*" << x << " + " << b << "*" << y << " = " << gcd << endl;

    cout<<"\nSamya Shrestha\tLab: 6\n";
    return 0;
}
