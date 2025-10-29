#include <iostream>

using namespace std;

// //Problem 5
//
// bool strictlyEqual(const int list1[], const int list2[], int size) {
//     for (int i = 0; i < size; i++) {
//         if (list1[i] != list2[i]) {
//             return false;
//         }
//     }
//     return true;
// }
//
// int main() {
//
//     int size;
//     cout << "Enter the size of the lists: ";
//     cin >> size;
//
//     int list1[size];
//     int list2[size];
//
//     cout << "Enter list1 elements: ";
//     for (int i = 0; i < size; i++) {
//         cin >> list1[i];
//     }
//
//     cout << "Enter list2 elements: ";
//     for (int i = 0; i < size; i++) {
//         cin >> list2[i];
//     }
//
//     if (strictlyEqual(list1, list2, size)) {
//         cout << "The two lists are strictly identical" << endl;
//     }
//     else
//         cout << "The two lists are not strictly identical" << endl;
//
//
//
//     return 0;
// }

//Problem 6

// int main() {
//
//     const int SIZE = 26;
//     int freq[SIZE] = {0};
//     char ch;
//
//     cout << "Enter characters( '0' to end ): ";
//
//     while (true) {
//         cin >> ch;
//         if (ch == '0')
//             break;
//         if (ch >= 'a' && ch <= 'z') {
//             freq[ch - 'a']++;
//         }
//     }
//
//     cout << "Letter frequencies: ";
//     for (int i = 0; i < SIZE; i++) {
//         if (freq[i] > 0) {
//             cout << char('a' + i) << " : " << freq[i] << endl;
//         }
//     }
//
//     return 0;
// }

//Problem 7

// int main() {
//
//     int size;
//     cout << "Enter number of elements: ";
//     cin >> size;
//
//     int arr[size];
//
//     cout << "Enter " << size << " integer elements: ";
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//
//     for (int i = 0; i < size - 1; i++) {
//         for (int j = 0; j < size - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//
//     cout << "Sorted elements: ";
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem 8

// int main() {
//
//     const int ROLLS = 10000;
//     const int sides = 6;
//     int count[sides] = {0};
//
//     srand(time(0));
//
//     for (int i = 0; i < ROLLS; i++) {
//         int roll = rand() % 6 + 1;
//         count[roll - 1]++;
//     }
//
//         cout << "After " << ROLLS << " die rolls: " << endl;
//         for (int i = 0; i < sides; i++) {
//             cout << (i + 1) << " : " << count[i] << endl;
//         }
//
//
//     return 0;
// }

//problem 9

//     void reverseArray(int arr[], int start, int end) {
//         while (start < end) {
//             int temp = arr[start];
//             arr[start] = arr[end];
//             arr[end] = temp;
//             start++;
//             end--;
//
//         }
//     }
//
// int main() {
//
//         int size;
//         cout << "Enter the number elements: ";
//         cin >> size;
//         int arr[size];
//
//         cout << "Enter " << size << " integers: ";
//         for (int i = 0; i < size; i++) {
//             cin >> arr[i];
//
//         }
//
//         reverseArray(arr, 0, size - 1);
//
//         cout << "The reversed array: ";
//         for (int i = 0; i < size; i++) {
//             cout << arr[i] << " ";
//         }
//         cout << endl;
//
//         return 0;
//     }

//Problem 10

// int main() {
//
//     int n;
//     cout << "Enter the number of elements: ";
//     cin >> n;
//
//     int arr[n];
//
//     cout << "Enter " << n << " elements: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//
//     bool sorted = true;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] < arr[i - 1]) {
//             sorted = false;
//             break;
//
//         }
//     }
//
//     if (sorted)
//         cout << "Is the array sorted: YES";
//         else
//             cout << "Is the array sorted: NO";
//
//
//     return 0;
// }







