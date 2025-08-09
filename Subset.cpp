// #include <bits/stdc++.h>
// using namespace std;
// void printsubset(int *array, int n){
//     int subset = pow(2,n);
//     for(int i = 0; i < subset; i++){
//         for(int j = 0; j < n; j++){
//             if(i & (1 << j)){
//                 cout << array[j] << " ";
//             }
//         }
//         cout << endl;
//     }
// }

// int main() {
//     int array[3] = {1,2,3};
//     int n = sizeof(array) / sizeof(array[0]);

//     printsubset(array, n);
// }

// #include <iostream>
// #include <cmath>
// using namespace std;

// void printSubsets(int arr[], int n) {
//     int totalSubsets = pow(2, n);  

//     cout << "All subsets are:\n";
//     for (int i = 0; i < totalSubsets; i++) {
//         cout << "{ ";
//         for (int j = 0; j < n; j++) {
//             if (i & (1 << j)) {
//                 cout << arr[j] << " ";
//             }
//         }
//         cout << "}\n";
//     }
// }

// int main() {
//     int n;
//     cout << "Enter the number of elements in the set: ";
//     cin >> n;

//     int arr[100]; 
//     cout << "Enter the elements:\n";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     printSubsets(arr, n);

//     return 0;
// }


#include<bits/stdc++.h>
using namespace std;
void printsubset(int *array, int n){
    int totalsubset = pow(2,n);

    for(int i = 0; i < totalsubset; i++){
        for(int j = 0; j < n; j++){
            if(i & (1 << j)){
                cout << array[j];
            }
            
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter number ";
    cin >> n;
    int array[n];

    for(int i = 0; i < n; i++){
        cin >> i[array];
    }
    printsubset(array,n);
}
