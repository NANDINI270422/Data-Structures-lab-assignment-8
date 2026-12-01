
#include <iostream>
using namespace std;

int heap[100];
int n = 0;

// Insert
void insert(int x) {
    n++;
    int i = n-1;
    heap[i] = x;

    while(i > 0 && heap[(i-1)/2] < heap[i]) {
        swap(heap[i], heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

// Heapify
void heapify(int i) {
    int largest = i;
    int l = 2*i+1;
    int r = 2*i+2;

    if(l < n && heap[l] > heap[largest])
        largest = l;

    if(r < n && heap[r] > heap[largest])
        largest = r;

    if(largest != i) {
        swap(heap[i], heap[largest]);
        heapify(largest);
    }
}

// Delete highest priority
void deleteMax() {
    if(n == 0) {
        cout << "Queue is empty\n";
        return;
    }

    cout << "Deleted: " << heap[0] << endl;

    heap[0] = heap[n-1];
    n--;

    if(n > 0)
        heapify(0);
}

// Peek
void peek() {
    if(n == 0)
        cout << "Queue is empty";
    else
        cout << "Highest Priority: " << heap[0];
}

// Display
void display() {
    for(int i=0; i<n; i++)
        cout << heap[i] << " ";
    cout << endl;
}

int main() {
    int ch, x;

    do {
        cout << "\n1. Insert";
        cout << "\n2. Delete";
        cout << "\n3. Peek";
        cout << "\n4. Display";
        cout << "\n5. Exit";

        cout << "\nEnter choice: ";
        cin >> ch;

        switch(ch) {
            case 1:
                cout << "Enter element: ";
                cin >> x;
                insert(x);
                break;

            case 2:
                deleteMax();
                break;

            case 3:
                peek();
                cout << endl;
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Exiting";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(ch != 5);

    return 0;
}
