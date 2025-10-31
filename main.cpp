#include <iostream>
#include <ctime>
#include <stdlib.h>
using namespace std;
//problem1
// int main() {
//     int n;
//     cin >> n;
//     char arr[n];
//     int count = 0;
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//         if (arr[i] ==  '0' ) {
//             break;
//         }
//         if (arr[i] >= 'a' && arr[i] <= 'z' ) {
//             count++;
//         }
//     }
//     cout << count << endl;
//
// }
//problem2
// int main() {
//     int size;
//     cin >> size;
//     int arr[size];
//     int temp;
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < size; i++) {
//         for (int j = i + 1; j < size; j++) {
//             if (arr[i] > arr[j]) {
//                 int temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
// }
//problem3
// int main() {
//     int arr[10000];
//     int counter1 = 0, counter2 = 0, counter3 = 0, counter4 = 0, counter5 = 0, counter6 = 0;
//     srand(time(0));
//     for (int i = 0; i < 10000; i++) {
//         arr[i] = rand() % 6 + 1;
//         switch (arr[i]) {
//             case 1:
//                 counter1++; break;
//                 case 2:
//                 counter2++; break;
//                 case 3:
//                 counter3++; break;
//                 case 4:
//                 counter4++; break;
//                 case 5:
//                 counter5++; break;
//                 case 6:
//                 counter6++; break;
//         }
//     }
//     cout <<"1: " <<counter1 << endl;
//     cout <<"2: " <<counter2 << endl;
//     cout <<"3: " <<counter3 << endl;
//     cout <<"4: " <<counter4 << endl;
//     cout <<"5: " <<counter5 << endl;
//     cout <<"6: " <<counter6 << endl;
//
//     return 0;
// }
//problem4
// void reverseArray(int arr[], int start, int end);
// int main() {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     reverseArray(arr, 0, size - 1);
//     for (int i = 0; i < size; i++) {
//         cout << arr[i];
//     }
//     return 0;
// }
//
//
// void reverseArray(int arr[], int start, int end) {
//     int temp;
//     for (int i = 0; i < end; i++, end--) {
//         temp = arr[i];
//         arr[i] = arr[end];
//         arr[end] = temp;
//     }
// }
//problem5
// bool isIncreasing(int arr[], int n) {
//     for (int i = 0; i < n; i++) {
//         for (int j = i + 1; j < n; j++) {
//             if (arr[i] < arr[j]) {
//                 return true;
//             }
//             else {
//                 return false;
//             }
//         }
//     }
// }
// int main() {
//     int size;
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     if (isIncreasing(arr, size)) {
//         cout << "YES" << endl;
//     }
//     else {
//         cout << "NO" << endl;
//     }
//     return 0;
// }