#include <iostream>
using namespace std;

class Matrix {
    int **mat;
    int r, c;

public:
    Matrix(int rows, int cols) {
        r = rows;
        c = cols;
        mat = new int*[r];
        for(int i = 0; i < r; i++)
            mat[i] = new int[c];
    }

    void input() {
        cout << "Enter elements (" << r << "x" << c << "):\n";
        for(int i = 0; i < r; i++)
            for(int j = 0; j < c; j++)
                cin >> mat[i][j];
    }

    void display() {
        for(int i = 0; i < r; i++) {
            for(int j = 0; j < c; j++)
                cout << mat[i][j] << " ";
            cout << endl;
        }
    }

    Matrix add(Matrix &m2) {
        Matrix res(r, c);
        for(int i = 0; i < r; i++)
            for(int j = 0; j < c; j++)
                res.mat[i][j] = mat[i][j] + m2.mat[i][j];
        return res;
    }

    ~Matrix() {
        for(int i = 0; i < r; i++)
            delete[] mat[i];
        delete[] mat;
    }
};

int main() {
    int r, c;
    cout << "Enter rows and cols: ";
    cin >> r >> c;

    Matrix m1(r, c), m2(r, c);
    cout << "\nMatrix 1:\n";
    m1.input();
    cout << "\nMatrix 2:\n";
    m2.input();

    Matrix result = m1.add(m2);

    cout << "\nResultant Matrix:\n";
    result.display();

    return 0;
}
