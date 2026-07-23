#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int arr[] = { 32, 8, 13, 12, 83, 91, 76, 34, 68, 55 };

    const int n = sizeof(arr) / sizeof(arr[0]);

  
    cout << "Массив до сортировки: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < n - 1; ++i) {
        for (int j = n - 1; j > i; j--) {
            if (arr[j] < arr[j - 1]){
                swap(arr[j], arr[j - 1]);
            }
        }
    }

    cout << "Массив после сортировки: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}