#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> numbers;
    cout << "Initial size: " << numbers.size() << "\n";
    cout << "Initial capacity: " << numbers.capacity() << "\n";

    for(auto i = 1; i <= 10; ++i) { numbers.push_back(i); }
    cout << "Size after adding 10 elements: " << numbers.size() << "\n";
    cout << "Capacity after adding 10 elements: " << numbers.capacity() << "\n";

    for (auto i = 11; i <= 20; ++i) { numbers.push_back(i); }

    cout << "Size after adding 20 elements: "
            << numbers.size() << "\n";
    cout << "Capacity after adding 20 elements: "
            << numbers.capacity() << "\n";

    for (auto i = 0; i < 5; ++i) { numbers.pop_back(); }

    cout << "Size after removing 5 elements: "
            << numbers.size() << "\n";
    cout << "Capacity after removing 5 elements: "
            << numbers.capacity() << "\n";


}