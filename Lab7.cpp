/*WAP to add, subtract, multiply & divide binary numbers*/

#include <iostream>
#include <string>
using namespace std;

class BinaryOperations {
    string bin1, bin2;
    int dec1, dec2;

    // helper: convert binary string → decimal
    int binaryToDecimal(string bin) {
        int decimal = 0;
        for (int i = 0; i < bin.length(); i++) {
            decimal = decimal * 2 + (bin[i] - '0');
        }
        return decimal;
    }

    // helper: convert decimal → binary string
    string decimalToBinary(int num) {
        if (num == 0) return "0";
        string bin = "";
        while (num > 0) {
            bin = char(num % 2 + '0') + bin;
            num /= 2;
        }
        return bin;
    }

public:
    // input binary numbers
    void input() {
        cout << "Enter first binary number: ";
        cin >> bin1;
        cout << "Enter second binary number: ";
        cin >> bin2;

        dec1 = binaryToDecimal(bin1);
        dec2 = binaryToDecimal(bin2);
    }

    void addition() {
        cout << "Result (Addition) = " << decimalToBinary(dec1 + dec2) << endl;
    }

    void subtraction() {
        if (dec1 >= dec2)
            cout << "Result (Subtraction) = " << decimalToBinary(dec1 - dec2) << endl;
        else
            cout << "Subtraction not possible (negative result in binary not handled)" << endl;
    }

    void multiplication() {
        cout << "Result (Multiplication) = " << decimalToBinary(dec1 * dec2) << endl;
    }

    void division() {
        if (dec2 != 0)
            cout << "Result (Division) = " << decimalToBinary(dec1 / dec2) << endl;
        else
            cout << "Division by zero is not allowed!" << endl;
    }
};

int main() {
    BinaryOperations B;
    B.input();

    int choice;
    do {
        cout << "\n--- Binary Operations Menu ---\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: B.addition(); break;
            case 2: B.subtraction(); break;
            case 3: B.multiplication(); break;
            case 4: B.division(); break;
            case 5: cout << "Exiting program...\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);

    cout<<"\nSamya Shrestha\tLab: 7\n";
    return 0;
}
