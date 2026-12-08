#include <iostream>
#include <vector>

using namespace std;

int main(){
    vector<int> numbers = {1, 2, 3, 4, 5};

    cout << "Original numbers: ";
    for(const auto num : numbers){
        cout << num << " ";
    }
    cout << "\n";

    numbers.clear();

    cout << "After using clear(): ";

    //This loop will produce no output
    for(const auto num : numbers){
        cout << num << " ";
    }
    cout<< "\n";

    cout << "Size of vector after clear(): " << numbers.size() << "\n";

    return 0;
}