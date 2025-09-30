/*WAP to implement Boolean matrix operations: join, product*/

#include <iostream>
using namespace std;

class BooleanMatrix {
private:
    int matrix[10][10];
    int rows, cols;

public:
    // Constructor
    BooleanMatrix(int r = 0, int c = 0) {
        rows = r;
        cols = c;
        for(int i = 0; i < 10; i++)
            for(int j = 0; j < 10; j++)
                matrix[i][j] = 0;
    }

    // Input matrix
    void input() {
        cout << "Enter number of rows and columns: ";
        cin >> rows >> cols;
        cout << "Enter elements (0 or 1):\n";
        for(int i = 0; i < rows; i++)
            for(int j = 0; j < cols; j++) {
                cin >> matrix[i][j];
                if(matrix[i][j] != 0 && matrix[i][j] != 1) {
                    cout << "Invalid input! Enter 0 or 1.\n";
                    j--; // redo input for this element
                }
            }
    }

    // Display matrix
    void display() {
        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < cols; j++)
                cout << matrix[i][j] << " ";
            cout << endl;
        }
    }

    // Boolean join (OR)
    BooleanMatrix join(BooleanMatrix &b) {
        BooleanMatrix result;
        if(rows != b.rows || cols != b.cols) {
            cout << "Join not possible! Matrices must have same dimensions.\n";
            return result;
        }
        result.rows = rows;
        result.cols = cols;
        for(int i = 0; i < rows; i++)
            for(int j = 0; j < cols; j++)
                result.matrix[i][j] = matrix[i][j] | b.matrix[i][j];
        return result;
    }

    // Boolean product (AND-OR multiplication)
    BooleanMatrix product(BooleanMatrix &b) {
        BooleanMatrix result;
        if(cols != b.rows) {
            cout << "Product not possible! Columns of A must equal rows of B.\n";
            return result;
        }
        result.rows = rows;
        result.cols = b.cols;
        for(int i = 0; i < rows; i++) {
            for(int j = 0; j < b.cols; j++) {
                result.matrix[i][j] = 0;
                for(int k = 0; k < cols; k++)
                    result.matrix[i][j] |= (matrix[i][k] & b.matrix[k][j]);
            }
        }
        return result;
    }
};

int main() {
    BooleanMatrix A, B, C;

    cout << "Matrix A:\n";
    A.input();

    cout << "Matrix B:\n";
    B.input();

    // Display A and B
    cout << "\nMatrix A:\n";
    A.display();

    cout << "\nMatrix B:\n";
    B.display();

    // Boolean Join
    C = A.join(B);
    cout << "\nBoolean Join (A OR B):\n";
    C.display();

    // Boolean Product
    C = A.product(B);
    cout << "\nBoolean Product (A AND-OR B):\n";
    C.display();

    cout<<"\nSamya Shrestha\tLab: 8\n";
    return 0;
}
