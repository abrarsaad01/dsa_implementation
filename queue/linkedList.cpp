#include <iostream>
struct Node {
  int value;
  Node *next;
  Node(int val) : value(val), next(nullptr) {}
};

class LinkedList {
private:
  int size;
  Node *head;
  Node *tail;

public:
  LinkedList() : size(0), head(nullptr), tail(nullptr) {}

  ~LinkedList() {
    Node *curr = head;
    while (curr) {
      Node *temp = curr;
      curr = curr->next;
      delete temp;
    }
  }

  void insert(int value, int position) {
    if (position < 0 || position > size)
      return;
    Node *node = new Node(value);
    if (position == 0) {
      node->next = head;
      head = node;
      if (size == 0)
        tail = node;
    } else if (position == size) {
      tail->next = node;
      tail = node;
    } else {
      Node *curr = head;
      for (int i = 0; i < position - 1; i++)
        curr = curr->next;
      node->next = curr->next;
      curr->next = node;
    }
    size++;
    std::cout << value << " inserted at position " << position << "\n";
  }

  void remove(int position) {
    if (size == 0 || position < 0 || position >= size)
      return;
    if (position == 0) {
      Node *temp = head;
      head = head->next;
      delete temp;
      size--;
      if (size == 0)
        tail = nullptr;
      return;
    }
    Node *curr = head;
    for (int i = 0; i < position - 1; i++)
      curr = curr->next;
    Node *temp = curr->next;
    curr->next = temp->next;
    if (position == size - 1)
      tail = curr;
    delete temp;
    size--;
  }

  void display() const {
    Node *curr = head;
    std::cout << "List(size=" << size << "):";
    while (curr) {
      std::cout << curr->value << " ->";
      curr = curr->next;
    }
    std::cout << "NULL\n";
  }

  int getSize() const { return size; }
};

int main() {
  LinkedList list;
  list.insert(10, 0);
  list.insert(20, 1);
  list.insert(30, 2);
  list.display();
  list.insert(40, 1);
  list.display();
  list.remove(2);
  list.display();
  list.remove(0);
  list.display();
  list.remove(list.getSize() - 1);
  list.display();

  return 0;
}