#include <algorithm>
#include <iostream>

class MaxHeap {
private:
  int *arr;
  int size;
  int totalsize;

  void heapify(int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < size && arr[left] > arr[largest])
      largest = left;
    if (right < size && arr[right] > arr[largest])
      largest = right;
    if (largest != index) {
      std::swap(arr[index], arr[largest]);
      heapify(largest);
    }
  }

public:
  MaxHeap(int n) : size(0), totalsize(n) { arr = new int[n]; }

  ~MaxHeap() { delete[] arr; }

  void insert(int value) {
    if (size == totalsize) {
      std::cout << "Heap overflow\n";
      return;
    }
    arr[size] = value;
    int index = size;
    size++;
    while (index > 0 && arr[(index - 1) / 2] < arr[index]) {
      std::swap(arr[(index - 1) / 2], arr[index]);
      index = (index - 1) / 2;
    }
    std::cout << value << " inserted into the heap\n";
  }

  void printHeap() const {
    for (int i = 0; i < size; i++) {
      std::cout << arr[i] << " ";
    }
    std::cout << "\n";
  }

  void deleteHeap() {
    if (size == 0) {
      std::cout << "Heap underflow\n";
      return;
    }
    std::cout << arr[0] << " is deleted from the heap\n";
    arr[0] = arr[size - 1];
    size--;
    if (size == 0)
      return;
    heapify(0);
  }
};

int main() {
  MaxHeap h1(6);
  h1.insert(1);
  h1.insert(2);
  h1.insert(3);

  h1.printHeap();

  h1.insert(10);
  h1.insert(20);
  h1.insert(30);

  h1.printHeap();
  h1.deleteHeap();
  h1.printHeap();
  h1.deleteHeap();
  h1.printHeap();

  return 0;
}