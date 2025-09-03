#include <iostream>
using namespace std;

class Heap {
public:
    int* arr;
    int size;

    // Constructor
    Heap(int* inputArr, int n) {
        size = n;
        arr = new int[size];
        for (int i = 0; i < size; i++) {
            arr[i] = inputArr[i];
        }
    }

    // Heapify function (max heap)
    void heapify(int n, int i) {
        int largest = i;           // Assume parent is largest
        int left = 2 * i + 1;      // Left child index
        int right = 2 * i + 2;     // Right child index

        // If left child exists and is greater than parent
        if (left < n && arr[left] > arr[largest]) {
            largest = left;
        }

        // If right child exists and is greater than largest so far
        if (right < n && arr[right] > arr[largest]) {
            largest = right;
        }

        // If largest is not parent
        if (largest != i) {
            swap(arr[i], arr[largest]);
            heapify(n, largest); // Recursively heapify affected subtree
        }
    }

    // Function to build max heap
    void buildMaxHeap() {
        // Start from last non-leaf node and go upwards
        for (int i = (size / 2) - 1; i >= 0; i--) {
            heapify(size, i);
        }
    }

    // Display array
    void display() {
        for (int i = 0; i < size; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    int inputArr[] = {18, 25, 48, 79, 62};
    int n = sizeof(inputArr) / sizeof(inputArr[0]);

    Heap myHeap(inputArr, n);

    cout << "Original Array: ";
    myHeap.display();

    myHeap.buildMaxHeap();

    cout << "After Heapify (Max Heap): ";
    myHeap.display();

    return 0;
}
