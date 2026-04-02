// Finding Minimum Element in Array 

// #include <iostream>
// using namespace std;
// int findMin(int arr[], int n) {
//     int min = arr[0];
//  for(int i = 1; i < n; i++) {
//         if(arr[i] < min) {
//             min = arr[i];
//         }
//     }
//     return min;
// }
// int main() {
//     int arr[] = {5, 2, 8, 1, 9};
//     int n = 5;
//   cout << "Minimum element is: " << findMin(arr, n);

//     return 0;
// }



// Searching in 2D Array 

// #include <iostream>
// using namespace std;
// bool search(int arr[][100], int row, int col, int key) {
//     for(int i = 0; i < row; i++) {
//         for(int j = 0; j < col; j++) {
//             if(arr[i][j] == key)
//                 return true;
//         } }
//     return false;
// }
// int main() {
//     int arr[100][100];
//     int row, col, key;

//     cout << "Enter number of rows: ";
//     cin >> row;
//     cout << "Enter number of columns: ";
//     cin >> col;
//     cout << "Enter matrix elements:\n";
//     for(int i = 0; i < row; i++) {
//         for(int j = 0; j < col; j++) {
//             cin >> arr[i][j];
//         }
//     }
//     cout << "Enter element to search: ";
//     cin >> key;

//     if(search(arr, row, col, key)) {
//         cout << "Element found ";
//     } else {
//         cout << "Element not found ";
//     }

//     return 0;
// }




// Finding Duplicate Elements 

// #include <iostream>
// using namespace std;
// void findDuplicate(int arr[], int n) {
//     for(int i = 0; i < n; i++) {
//         bool isDuplicate = false;

//         // check if already printed
//         for(int k = 0; k < i; k++) {
//             if(arr[i] == arr[k]) {
//                 isDuplicate = true;
//                 break;
//             }
//         }
//         if(isDuplicate) continue;
//         for(int j = i + 1; j < n; j++) {
//             if(arr[i] == arr[j]) {
//                 cout << arr[i] << " ";
//                 break;
//             }
//         }
//     }
// }
// int main() {
//     int arr[] = {2, 3, 4, 2, 5, 3};
//     int n = 6;

//     findDuplicate(arr, n);

//     return 0;
// }





// First and Last Occurrence 🎯

#include <iostream>
using namespace std;

void findFirstLast(int arr[], int n, int key) {
    int first = -1, last = -1;

    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            if(first == -1)
                first = i;
            last = i;
        }
    }

    cout << "First: " << first << endl;
    cout << "Last: " << last << endl;
}

int main() {
    int n, key;

    cout << "Enter size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter element to find: ";
    cin >> key;

    findFirstLast(arr, n, key);

    return 0;
}