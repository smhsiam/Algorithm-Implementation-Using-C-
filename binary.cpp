#include <iostream>
using namespace std;
int main() {
    int n, target;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    cin >> target;

    int left = 0, right = n - 1, result = -1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == target) { result = mid; break; }
        arr[mid] < target ? left = mid + 1 : right = mid - 1;
    }
    cout << result;
    return 0;
}

