/*WAP to implement Euclidian algorithm*/
#include <iostream>
using namespace std;

class EuclideanAlgorithm {
    int a, b;

public:
    void input() {
        cout << "Enter two numbers: ";
        cin >> a >> b;
    }

    int gcd() {
        int x = a, y = b;
        while (y != 0) {
            int temp = y;
            y = x % y;
            x = temp;
        }
        return x;
    }

    void display() {
        cout << "GCD of " << a << " and " << b << " = " << gcd() << endl;
    }
};

int main() {
    EuclideanAlgorithm EA;
    EA.input();
    EA.display();
    cout<<"\nSamya Shrestha\tLab: 5\n";
    return 0;
}
