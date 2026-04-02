//Lower bound using the binary Search

// #include <iostream>
// using namespace std;

// int lowerBound(int arr[], int n, int key) {
//     int low = 0, high = n - 1;
//     int ans = n; // default if no element >= key

//     while (low <= high) {
//         int mid = (low + high) / 2;

//         if (arr[mid] >= key) {
//             ans = mid;
//             high = mid - 1; // search left
//         } else {
//             low = mid + 1; // search right
//         }
//     }
//     return ans;
// }
// int main() {
//     int arr[] = {1, 3, 5, 7, 9};
//     int n = 5;
//     int key = 5;

//     int result = lowerBound(arr, n, key);
//     cout << "Lower bound index: " << result << endl;
//     return 0;
// }






// UPPER BOUND

#include <iostream>
using namespace std;

int upperBound(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    int ans = n; // default if no element > key

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] > key) {
            ans = mid;
            high = mid - 1; // move left
        } else {
            low = mid + 1; // move right
        }
    }

    return ans;
}

int main() {
    int arr[] = {1, 3, 5, 7, 9};
    int n = 5;
    int key = 6;

    int result = upperBound(arr, n, key);

    cout << "Upper bound index: " << result << endl;

    return 0;
}