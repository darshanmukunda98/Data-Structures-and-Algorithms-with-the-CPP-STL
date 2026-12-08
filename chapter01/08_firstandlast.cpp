#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> numbers = {10, 20, 30, 40, 50};

    const auto firstElement = numbers.front();
    cout << "The first element is: " << firstElement << "\n";

    const auto lastElement = numbers.back();
    cout << "The last element is: " << lastElement << "\n";

    return 0;
}