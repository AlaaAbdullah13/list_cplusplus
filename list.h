#ifndef LIST_H
#define LIST_H

#include <iostream>
#include <string>
using namespace std;

enum Type { INT, DOUBLE, STRING };

struct Element {
    void* data;
    Type type;
};

class List {
private:
    Element* arr;    
    int size;        
    int capacity;    

    void resize(int newCapacity); 
public:
    // Constructors
    List(int initCapacity = 10);
    List(const List& other);      // Copy Constructor (Deep Copy)

    // Destructor
    ~List();

    // Assignment Operator
    List& operator=(const List& other);

    // Operations
    void push_back(void* value, Type type);
    void pop_back();
    Element& operator[](int index);
    const Element& operator[](int index) const;

    int getSize() const;
    int getCapacity() const;

    void print() const;
};

#endif
