#include<iostream>
using namespace std;
int main() {
    int i, j, key, pass = 0;
    int a[6] = {10, 2, 0, 14, 4, 13};
    cout << "Input list: " << endl;
    for (i = 0; i < 6; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    for (i = 1; i < 6; i++) {
        key = a[i];
        j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j = j - 1;
            pass++;
        }
        a[j + 1] = key;
    }

    cout << "Sorted list: " << endl;
    for (i = 0; i < 6; i++) {
        cout << a[i] << " ";
    }
    cout << " Number of passes: " << pass << endl;

    return 0;
}
