#include<iostream>
using namespace std;

void selectionSort(int arr[], int n, int index) {
    if(index == n - 1)
        return;
    
    int minIndex = index;
    for(int j = index + 1; j < n; j++) {
        if(arr[j] < arr[minIndex]) {
            minIndex = j;
        }
    }
    
    if(minIndex != index)
        swap(arr[minIndex], arr[index]);
    
    selectionSort(arr, n, index + 1);
}

int main() {
    int arr[6] = {1, 3, 4, 2, 9, 5};   
    selectionSort(arr, 6, 0);

    cout << "Sorted array: ";
    for(int i = 0; i < 6; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Nirman" << endl;
    return 0;
}
