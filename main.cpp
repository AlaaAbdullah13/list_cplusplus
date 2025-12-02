#include <iostream>
#include "list.h"
using namespace std;

int main() {
    List myList;

    int a = 10;
    double b = 3.14;
    string s = "hello";

    myList.push_back(&a, INT);
    myList.push_back(&b, DOUBLE);
    myList.push_back(&s, STRING);

    cout << "Original List: ";
    myList.print(); // 10 3.14 hello

    // Deep copy
    List copyList = myList;
    copyList.pop_back();
    cout << "Copy List after pop: ";
    copyList.print(); // 10 3.14

    cout << "Original List remains: ";
    myList.print(); // 10 3.14 hello

    // Access and modify
    *((int*)myList[0].data) = 99;
    cout << "Modified Original List: ";
    myList.print(); // 99 3.14 hello

    return 0;
}
