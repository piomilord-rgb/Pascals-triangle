#include <iostream>
using namespace std;

int main() {
    int rows;

    cout << "Enter number of rows: ";
    cin >> rows;

    for (int i = 0; i < rows; i++) {

        
        for (int space = 0; space < rows - i; space++) {
            cout << " ";
        }

        int num = 1;


        for (int j = 0; j <= i; j++) {
            cout << num << " ";

            num = num * (i - j) / (j + 1);
        }

        cout << endl;
    }

    return 0;
}