#include <array>
#include <iostream>
#include <list>
#include <vector>
using namespace std;

template <typename Container>
void displayElements(const Container &c) {
    for(auto it = begin(c); it != end(c); it++)
    {
        cout << *it <<" ";
    }
    cout << "\n";
}

int main() {
    vector<int> vec = {1, 2, 3, 4, 5};
    list<int> list = {6, 7, 8, 9, 10};
    array<int, 5> arr = {11, 12, 13, 14, 15};

    cout << "Elements in vector: ";
    displayElements(vec);
    cout << "Elements in list:  ";
    displayElements(list);
    cout << "Elements in array: ";
    displayElements(arr);
    return 0;
}

