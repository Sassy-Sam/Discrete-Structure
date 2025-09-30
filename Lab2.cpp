#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, m;

    // Input size of first set
    cout << "Enter number of elements in first set: ";
    cin >> n;
    vector<int> setA(n);
    cout << "Enter elements of first set:\n";
    for (int i = 0; i < n; i++) {
        cin >> setA[i];
    }

    // Input size of second set
    cout << "Enter number of elements in second set: ";
    cin >> m;
    vector<int> setB(m);
    cout << "Enter elements of second set:\n";
    for (int i = 0; i < m; i++) {
        cin >> setB[i];
    }

    // Display Cartesian Product
    cout << "\nCartesian Product A × B = { ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << "(" << setA[i] << ", " << setB[j] << ")";
            if (!(i == n - 1 && j == m - 1)) {
                cout << ", ";
            }
        }
    }
    cout << " }" << endl;

    cout<<"\nSamya Shrestha\tLab: 2\n";
    return 0;
}
