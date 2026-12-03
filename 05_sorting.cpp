//selection, bubble and insertion sort
//Time Complexity:
//selection sort: best, average & worst = O(n^2)
//bubble sort: worst & average = O(n^2) | best = O(n)
//insertion sort: worst & average = O(n^2) | best = O(n)

#include <bits/stdc++.h>
using namespace std;

void selection_sort(int arr[], int n){
    for(int i = 0; i <= n-2; i++){
        int mini = i;
        for(int j = i; j <= n; j++){
            if(arr[j] < arr[mini]) mini = j;
        }
        swap(arr[mini], arr[i]);
    }
}

void bubble_sort(int arr[], int n){
    for(int i = n-1; i >= 1; i--){
        int didswap = 0;
        for(int j = 0; j < i+1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j + 1], arr[j]);
                didswap = 1;
            }
            if(didswap == 0){
                break;
            }
        }
    }
}

void insertion_sort(int arr[], int n){
    for(int i = 0; i <= n-1; i++){
        int j = i;
        while(j > 0 && arr[j-1] > arr[j]){
            swap(arr[j - 1], arr[j]);
            j--;
        }
    }
}

int main(){
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int n; cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    selection_sort(arr, n);
    bubble_sort(arr, n);
    insertion_sort(arr, n);

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}