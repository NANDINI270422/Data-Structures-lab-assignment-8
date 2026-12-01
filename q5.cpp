
#include <iostream>
using namespace std;

// Max Heap
void maxHeapify(int a[], int n, int i) {
    int largest = i;
    int l = 2*i+1;
    int r = 2*i+2;

    if(l < n && a[l] > a[largest])
        largest = l;

    if(r < n && a[r] > a[largest])
        largest = r;

    if(largest != i) {
        swap(a[i], a[largest]);
        maxHeapify(a, n, largest);
    }
}

// Min Heap
void minHeapify(int a[], int n, int i) {
    int smallest = i;
    int l = 2*i+1;
    int r = 2*i+2;

    if(l < n && a[l] < a[smallest])
        smallest = l;

    if(r < n && a[r] < a[smallest])
        smallest = r;

    if(smallest != i) {
        swap(a[i], a[smallest]);
        minHeapify(a, n, smallest);
    }
}

// Increasing Order
void increasingSort(int a[], int n) {
    for(int i=n/2-1; i>=0; i--)
        maxHeapify(a, n, i);

    for(int i=n-1; i>0; i--) {
        swap(a[0], a[i]);
        maxHeapify(a, i, 0);
    }
}

// Decreasing Order
void decreasingSort(int a[], int n) {
    for(int i=n/2-1; i>=0; i--)
        minHeapify(a, n, i);

    for(int i=n-1; i>0; i--) {
        swap(a[0], a[i]);
        minHeapify(a, i, 0);
    }
}

int main() {
    int a[100], n, ch;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i=0; i<n; i++)
        cin >> a[i];

    cout << "1. Increasing Order";
    cout << "\n2. Decreasing Order";
    cout << "\nEnter choice: ";
    cin >> ch;

    if(ch == 1)
        increasingSort(a, n);
    else if(ch == 2)
        decreasingSort(a, n);
    else {
        cout << "Invalid choice";
        return 0;
    }

    cout << "Sorted array: ";
    for(int i=0; i<n; i++)
        cout << a[i] << " ";

    return 0;
}
