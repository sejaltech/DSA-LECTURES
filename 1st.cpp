// #include <iostream>
// using namespace std;

// int main() {
//     double  n, fact = 1;
//     cout << "Enter a number: ";
//     cin >> n;

//     for(int i = 1; i <= n; i++) {
//         fact = fact * i;
//     }

//     cout << "Factorial = " << fact;
//     return 0;
// }


//problem in datatypes thats why 35 ka factorial is not coming\



// Algorithm of linear search


// Method 1


// #include <iostream>
// using namespace std;

// int main() {
//     int A[] = {10, 20, 30, 40, 50}, key = 10;

//     for(int i = 0; i < 5; i++) {
//         if(A[i] == key) {
//             cout << "Found at " << i;
//             return 0;
//         }
//     }

//     cout << "Not found";
// }



// Method 2

// #include <iostream>
// using namespace std;

// int main() {
//     int n, key;
//     cout << "Enter number of elements: ";
//     cin >> n;

//     int A[n];
//     cout << "Enter elements: ";
//     for(int i = 0; i < n; i++) {
//         cin >> A[i];
//     }
//     cout << "Enter key to search: ";
//     cin >> key;

//     int i = 0;
//     while(i < n) {
//         if(A[i] == key) {
//             cout << "Element found at position " << i;
//             return 0; // Stop
//         }
//         i = i + 1;
//     }
//     cout << "Element not found";

//     return 0;
// }





// 3. Finding Minimum Element in Array
// Concept: Traversal + Comparison

// #include <iostream>
// using namespace std;

// int findMin(int arr[], int n) {
//     int min = arr[0];
//     for(int i = 1; i < n; i++) {
//         if(arr[i] < min) {
//             min = arr[i];
//         }
//     }
//     return min;
// }
// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     int arr[n];
//     cout << "Enter elements: ";
//     for(int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int result = findMin(arr, n);
//     cout << "Minimum element is: " << result;

//     return 0;
// }



// linear search in sring

#include <iostream>
using namespace std;

int main() {
    string str = "hello World";
    char key = 'W';

    for(int i = 0; i < str.length(); i++) {
        if(str[i] == key) {
            cout << "Character found at index: " << i;
            return 0;
        }
    }

    cout << "Character not found";
}
