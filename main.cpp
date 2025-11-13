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

// bool is_mirrored(const int* a, const int* b, int size) {
//     const int* pa = a;
//     const int* pb = b + size - 1;
//     for (int i = 0; i < size; i++, pa++, pb--) {
//         if (*pa != *pb)
//             return false;
//     }
//     return true;
// }
//
// int main() {
//     int n;
//     cin >> n;
//     int a[n], b[n];
//     for (int i = 0; i < n; i++) cin >> a[i];
//     for (int i = 0; i < n; i++) cin >> b[i];
//     cout << is_mirrored(a, b, n);
//     return 0;
// }

//problem 4

// void sumArrays(const double* arr1, const double* arr2, double* sum, int size) {
//     for (int i = 0; i < size; i++)
//         sum[i] = arr1[i] + arr2[i];
// }
//
// int main() {
//     int n;
//     cin >> n;
//     double a[n], b[n], s[n];
//     for (int i = 0; i < n; i++) cin >> a[i];
//     for (int i = 0; i < n; i++) cin >> b[i];
//     sumArrays(a, b, s, n);
//     for (int i = 0; i < n; i++) cout << (int)s[i] << " ";
//     return 0;
// }

//problem 5

// void swapArrays(int* arr1, int* arr2, int size) {
//     for (int i = 0; i < size; i++) {
//         int temp = *(arr1 + i);
//         *(arr1 + i) = *(arr2 + i);
//         *(arr2 + i) = temp;
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//     int a[n], b[n];
//     for (int i = 0; i < n; i++) cin >> a[i];
//     for (int i = 0; i < n; i++) cin >> b[i];
//     swapArrays(a, b, n);
//     for (int i = 0; i < n; i++) cout << a[i] << " ";
//     cout << endl;
//     for (int i = 0; i < n; i++) cout << b[i] << " ";
//     return 0;
// }

//problem 6

bool is_in(const int* arr1,const int* arr2, int size1,int size2){
    const int *p1=arr1;
    const int *p2=arr2;
}
