#include <iostream>
using namespace std;


//problem 1

// int main()
// {
//     const int SIZE = 10;
//     float arr[SIZE];
//     float *ptr = arr;
//
//     for (int i = 0; i < SIZE; i++)
//         cin >> *(ptr + i);
//
//     for (int i = 0; i < SIZE; i++)
//         *(ptr + i) = *(ptr + i) * 0.3;
//
//     for (int i = SIZE - 1; i >= 0; i--)
//     {
//         cout << *(ptr + i);
//         if (i > 0) cout << " ";
//     }
//     cout << endl;
//
//     return 0;
//}

//problem 2

// int evenCount(const int* a, int size) {
//     int count = 0;
//     const int* ptr = a;
//
//     for (int i = 0; i < size; i++)
//     {
//         if (*(ptr + i) % 2 == 0)
//             count++;
//     }
//
//     return count;
// }
//
// int main()
// {
//     int size;
//     cin >> size;
//     int arr[size];
//
//     for (int i = 0; i < size; i++)
//         cin >> arr[i];
//
//     cout << evenCount(arr, size) << endl;
//
//     return 0;
// }

//problem 3