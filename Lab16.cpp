/*wap to compute an, bn mod m, linear search by using recursion*/

#include <iostream>
using namespace std;

class MathOps {
private:
    long long a, b, n, m;

public:
    // Constructor
    MathOps(long long baseA, long long baseB, long long exponent, long long mod) {
        a = baseA;
        b = baseB;
        n = exponent;
        m = mod;
    }

    // Recursive function for modular exponentiation
    long long modPow(long long base, long long exp) {
        if (exp == 0) return 1;
        long long half = modPow(base, exp / 2);
        long long result = (half * half) % m;
        if (exp % 2 == 1)
            result = (result * base) % m;
        return result;
    }

    void computeMod() {
        long long aMod = modPow(a, n);
        long long bMod = modPow(b, n);
        cout << a << "^" << n << " mod " << m << " = " << aMod << endl;
        cout << b << "^" << n << " mod " << m << " = " << bMod << endl;
    }

    // Recursive linear search
    int linearSearch(int arr[], int size, int key, int index = 0) {
        if (index >= size) return -1;  // not found
        if (arr[index] == key) return index;
        return linearSearch(arr, size, key, index + 1);
    }
};

int main() {
    long long a, b, n, m;
    cout << "Enter a, b, n, m: ";
    cin >> a >> b >> n >> m;

    MathOps mathObj(a, b, n, m);
    mathObj.computeMod();

    // Linear search part
    int size;
    cout << "Enter size of array: ";
    cin >> size;
    int arr[size];
    cout << "Enter array elements: ";
    for (int i = 0; i < size; i++)
        cin >> arr[i];

    int key;
    cout << "Enter element to search: ";
    cin >> key;

    int index = mathObj.linearSearch(arr, size, key);
    if (index != -1)
        cout << key << " found at index " << index << endl;
    else
        cout << key << " not found in the array" << endl;

    cout<<"\nSamya Shrestha\tLab: 16\n";
    return 0;
}
