
#include <iostream>
using namespace std;

int main() {
    int matrix[3][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12}
    };

    cout << "Row-major traversal (row by row):" << endl;

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 4; col++) {
            cout << matrix[row][col] << " ";
        }
        cout << endl;
    }

    cout << "\nMemory addresses (each int is typically 4 bytes):" << endl;

    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 4; col++) {
            cout << "matrix[" << row << "][" << col << "] = "
                 << matrix[row][col]
                 << " at address " << &matrix[row][col] << endl;
        }
    }

    cout << "\nColumn-major traversal:" << endl;

    for (int col = 0; col < 4; col++) {
        for (int row = 0; row < 3; row++) {
            cout << matrix[row][col] << " ";
        }
        cout << endl;
    }

    cout << "\nObservation: C++ stores 2D arrays in row-major order." << endl;
    cout << "Column-major traversal changes the access order, not the memory layout." << endl;

    return 0;
}
