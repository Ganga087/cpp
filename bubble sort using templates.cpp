#include <iostream>
using namespace std;

// Template function for bubble sort
template <typename T>
void bubbleSort(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Swap elements
                T temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Template function to print array
template <typename T>
void printArray(T arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int arr1[] = {64, 34, 25, 12, 22, 11, 90};
    int n1 = sizeof(arr1) / sizeof(arr1[0]);

    cout << "Original int array: ";
    printArray(arr1, n1);

    bubbleSort(arr1, n1);

    cout << "Sorted int array:   ";
    printArray(arr1, n1);

    // Sorting float array
    float arr2[] = {4.5, 2.3, 5.1, 1.2, 3.9};
    int n2 = sizeof(arr2) / sizeof(arr2[0]);

    cout << "\nOriginal float array: ";
    printArray(arr2, n2);

    bubbleSort(arr2, n2);

    cout << "Sorted float array:   ";
    printArray(arr2, n2);

    return 0;
}
