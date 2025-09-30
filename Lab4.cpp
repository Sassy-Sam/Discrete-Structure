/*Wap to implement fuzzy set operations*/
#include <iostream>
using namespace std;

class FuzzySet {
    int size;
    float elements[50]; // membership values (between 0 and 1)

public:
    void input() {
        cout << "Enter number of elements in fuzzy set: ";
        cin >> size;
        cout << "Enter membership values (between 0 and 1):\n";
        for (int i = 0; i < size; i++) {
            cin >> elements[i];
        }
    }

    void display() {
        cout << "{ ";
        for (int i = 0; i < size; i++) {
            cout << elements[i];
            if (i != size - 1) cout << ", ";
        }
        cout << " }" << endl;
    }

    int getSize() { return size; }

    float getElement(int i) { return elements[i]; }

    // Union
    static FuzzySet Union(FuzzySet A, FuzzySet B) {
        FuzzySet result;
        result.size = A.size;
        for (int i = 0; i < A.size; i++) {
            result.elements[i] = (A.elements[i] > B.elements[i]) ? A.elements[i] : B.elements[i];
        }
        return result;
    }

    // Intersection
    static FuzzySet Intersection(FuzzySet A, FuzzySet B) {
        FuzzySet result;
        result.size = A.size;
        for (int i = 0; i < A.size; i++) {
            result.elements[i] = (A.elements[i] < B.elements[i]) ? A.elements[i] : B.elements[i];
        }
        return result;
    }

    // Complement
    static FuzzySet Complement(FuzzySet A) {
        FuzzySet result;
        result.size = A.size;
        for (int i = 0; i < A.size; i++) {
            result.elements[i] = 1 - A.elements[i];
        }
        return result;
    }
};

int main() {
    FuzzySet A, B, result;

    cout << "Enter Fuzzy Set A:\n";
    A.input();
    cout << "Enter Fuzzy Set B:\n";
    B.input();

    cout << "\nFuzzy Set A = "; A.display();
    cout << "Fuzzy Set B = "; B.display();

    result = FuzzySet::Union(A, B);
    cout << "\nA ∪ B = "; result.display();

    result = FuzzySet::Intersection(A, B);
    cout << "A ∩ B = "; result.display();

    result = FuzzySet::Complement(A);
    cout << "A′ = "; result.display();

    cout<<"\nSamya Shrestha\tLab: 4\n";
    return 0;
}
