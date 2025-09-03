#include <iostream>
#include <vector>
using namespace std;

// Function to maintain max-heap property for a subtree rooted at index i
void heapify(vector<int>& heap, int i, int size) {
    int largest = i; // Assume current node is largest
    int left = 2 * i; // Left child
    int right = 2 * i + 1; // Right child

    // Compare with left child, if it exists
    if (left <= size && heap[left] > heap[largest]) {
        largest = left;
    }
    // Compare with right child, if it exists
    if (right <= size && heap[right] > heap[largest]) {
        largest = right;
    }
    // If largest is not the current node, swap and continue heapifying
    if (largest != i) {
        swap(heap[i], heap[largest]);
        heapify(heap, largest, size);
    }
}

// Function to insert an element and maintain max-heap property
void insertIntoHeapify(vector<int>& heap) {
    int i = heap.size() - 1;
    while (i > 1 && heap[i] > heap[i / 2]) {
        swap(heap[i], heap[i / 2]);
        i = i / 2;
    }
}

// Function to perform heap sort using swap-first-and-last logic
void heapSort(vector<int>& heap, int size) {
    // Step 1: Repeatedly swap first and last, then heapify
    for (int i = size; i > 1; i--) {
        // Swap first (root) and last element of current heap
        swap(heap[1], heap[i]);
        // Heapify the remaining heap (from index 1 to i-1)
        heapify(heap, 1, i - 1);
    }
}

int main() {
    int arr[] = {10, 2, 4, 3, 5, 8, 6};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Initialize heap with dummy 0 at index 0
    vector<int> heap;
    heap.push_back(0);

    // Insert elements and maintain max-heap
    for (int j = 0; j < size; j++) {
        heap.push_back(arr[j]);
        insertIntoHeapify(heap);
    }

    // Print heap after insertion
    cout << "Max-Heap after insertion: ";
    for (int i = 1; i < heap.size(); i++) {
        cout << heap[i] << " ";
    }
    cout << endl;

    // Perform heap sort
    heapSort(heap, heap.size() - 1);

    // Print sorted array
    cout << "Sorted array: ";
    for (int i = 1; i < heap.size(); i++) {
        cout << heap[i] << " ";
    }
    cout << endl;

    return 0;
}