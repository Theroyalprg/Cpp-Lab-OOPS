#include <iostream>
using namespace std;

int main() {
    // Dynamically allocate memory for 2x2 matrices
    int** matrix1 = new int*[2];
    int** matrix2 = new int*[2];
    int** result = new int*[2];
    
    for(int i = 0; i < 2; i++) {
        matrix1[i] = new int[2];
        matrix2[i] = new int[2];
        result[i] = new int[2];
    }

    // Input for matrix1
    cout << "Enter elements of first matrix (2x2):\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> matrix1[i][j];
        }
    }

    // Input for matrix2
    cout << "Enter elements of second matrix (2x2):\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            cin >> matrix2[i][j];
        }
    }

    // Matrix addition
    cout << "\nAddition result:\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    // Matrix subtraction
    cout << "\nSubtraction result:\n";
    for(int i = 0; i < 2; i++) {
        for(int j = 0; j < 2; j++) {
            result[i][j] = matrix1[i][j] - matrix2[i][j];
            cout << result[i][j] << " ";
        }
        cout << endl;
    }

    // Free allocated memory
    for(int i = 0; i < 2; i++) {
        delete[] matrix1[i];
        delete[] matrix2[i];
        delete[] result[i];
    }
    delete[] matrix1;
    delete[] matrix2;
    delete[] result;

    return 0;
}