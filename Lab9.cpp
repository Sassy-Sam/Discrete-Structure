/*WAP to compute bn mod m*/

#include <iostream>
#include <vector>
using namespace std;

class ModExponentiation {
private:
    long long b, n, m;

public:
    // Constructor
    ModExponentiation(long long base, long long exponent, long long mod) {
        b = base;
        n = exponent;
        m = mod;
    }

    // Function to display binary representation of n
    void displayBinary() {
        vector<int> binary;
        long long temp = n;
        if (temp == 0) {
            cout << "Binary of " << n << " is 0" << endl;
            return;
        }

        while (temp > 0) {
            binary.push_back(temp % 2);
            temp /= 2;
        }
        cout << "Binary of " << n << " is: ";
        for (int i = binary.size() - 1; i >= 0; i--)
            cout << binary[i];
        cout << endl;
    }

    // Function to compute (b^n) % m using binary exponentiation
    long long computeMod() {
        long long result = 1;
        long long base = b % m;
        long long exponent = n;

        while (exponent > 0) {
            if (exponent % 2 == 1)
                result = (result * base) % m;
            base = (base * base) % m;
            exponent /= 2;
        }

        return result;
    }
};

int main() {
    long long base, exponent, mod;
    cout << "Enter base (b): ";
    cin >> base;
    cout << "Enter exponent (n): ";
    cin >> exponent;
    cout << "Enter modulus (m): ";
    cin >> mod;

    ModExponentiation obj(base, exponent, mod);

    // Display binary value of exponent
    obj.displayBinary();

    // Compute b^n mod m
    long long result = obj.computeMod();
    cout << base << "^" << exponent << " mod " << mod << " = " << result << endl;

    cout<<"\nSamya Shrestha\tLab: 9\n";
    return 0;
}
