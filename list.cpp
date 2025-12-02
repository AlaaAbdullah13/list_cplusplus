#include "list.h"
#include <cstring> // for strcpy

// ===== Constructor =====
List::List(int initCapacity) : size(0), capacity(initCapacity) {
    arr = new Element[capacity];
}

// ===== Copy Constructor =====
List::List(const List& other) : size(other.size), capacity(other.capacity) {
    arr = new Element[capacity];
    for(int i = 0; i < size; i++) {
        arr[i].type = other.arr[i].type;
        switch(arr[i].type) {
            case INT:
                arr[i].data = new int(*((int*)other.arr[i].data));
                break;
            case DOUBLE:
                arr[i].data = new double(*((double*)other.arr[i].data));
                break;
            case STRING:
                arr[i].data = new string(*((string*)other.arr[i].data));
                break;
        }
    }
}

// ===== Destructor =====
List::~List() {
    for(int i = 0; i < size; i++) {
        switch(arr[i].type) {
            case INT: delete (int*)arr[i].data; break;
            case DOUBLE: delete (double*)arr[i].data; break;
            case STRING: delete (string*)arr[i].data; break;
        }
    }
    delete[] arr;
}

// ===== Assignment Operator =====
List& List::operator=(const List& other) {
    if(this != &other) {
        // Free existing memory
        for(int i = 0; i < size; i++) {
            switch(arr[i].type) {
                case INT: delete (int*)arr[i].data; break;
                case DOUBLE: delete (double*)arr[i].data; break;
                case STRING: delete (string*)arr[i].data; break;
            }
        }
        delete[] arr;

        // Copy
        size = other.size;
        capacity = other.capacity;
        arr = new Element[capacity];
        for(int i = 0; i < size; i++) {
            arr[i].type = other.arr[i].type;
            switch(arr[i].type) {
                case INT:
                    arr[i].data = new int(*((int*)other.arr[i].data));
                    break;
                case DOUBLE:
                    arr[i].data = new double(*((double*)other.arr[i].data));
                    break;
                case STRING:
                    arr[i].data = new string(*((string*)other.arr[i].data));
                    break;
            }
        }
    }
    return *this;
}

// ===== Resize =====
void List::resize(int newCapacity) {
    Element* newArr = new Element[newCapacity];
    for(int i = 0; i < size; i++) {
        newArr[i] = arr[i]; // shallow copy, data pointers remain valid
    }
    delete[] arr;
    arr = newArr;
    capacity = newCapacity;
}

// ===== push_back =====
void List::push_back(void* value, Type type) {
    if(size == capacity) resize(capacity * 2);
    arr[size].type = type;
    switch(type) {
        case INT: arr[size].data = new int(*((int*)value)); break;
        case DOUBLE: arr[size].data = new double(*((double*)value)); break;
        case STRING: arr[size].data = new string(*((string*)value)); break;
    }
    size++;
}

// ===== pop_back =====
void List::pop_back() {
    if(size == 0) return;
    size--;
    switch(arr[size].type) {
        case INT: delete (int*)arr[size].data; break;
        case DOUBLE: delete (double*)arr[size].data; break;
        case STRING: delete (string*)arr[size].data; break;
    }
}

// ===== operator[] =====
Element& List::operator[](int index) { return arr[index]; }
const Element& List::operator[](int index) const { return arr[index]; }

// ===== getSize & getCapacity =====
int List::getSize() const { return size; }
int List::getCapacity() const { return capacity; }

// ===== print =====
void List::print() const {
    for(int i = 0; i < size; i++) {
        switch(arr[i].type) {
            case INT: cout << *((int*)arr[i].data) << " "; break;
            case DOUBLE: cout << *((double*)arr[i].data) << " "; break;
            case STRING: cout << *((string*)arr[i].data) << " "; break;
        }
    }
    cout << endl;
}
