// Binary search code

// #include <iostream>
// using namespace std;

// int binarySearch(int arr[], int n, int key) {
//     int low = 0, high = n - 1;

//     while (low <= high) {
//         int mid = (low + high) / 2;
//         if (arr[mid] == key) {
//             return mid; // element found
//         }
//         else if (key < arr[mid]) {
//             high = mid - 1; // go left
//         }
//         else {
//             low = mid + 1; // go right
//         }
//     }
//     return -1; // not found
// }
// int main() {
//     int arr[] = {2, 4, 6, 8, 10, 12};
//     int n = 6;
//     int key = 10;
//     int result = binarySearch(arr, n, key);

//     if (result != -1)
//         cout << "Element found at index : " << result;
//     else
//         cout << "Element not found";

//     return 0;
// }





#include <iostream>
using namespace std;

int searchRotated(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = (low + high) / 2;
   if (arr[mid] == key)
            return mid;
        // Left half sorted
        if (arr[low] <= arr[mid]) {
            if (key >= arr[low] && key < arr[mid])
                high = mid - 1;
            else
                low = mid + 1;
        }
        // Right half sorted
        else {
            if (key > arr[mid] && key <= arr[high])
                low = mid + 1;
            else
                high = mid - 1;
        }
    }
    return -1;
}
int main() {
    int arr[] = {4, 5, 6, 7, 0, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int key;
    cout << "Enter element to search: ";
    cin >> key;
    int result = searchRotated(arr, n, key);

    if (result != -1)
        cout << "Element found at index: " << result;
    else
        cout << "Element not found";

    return 0;
}