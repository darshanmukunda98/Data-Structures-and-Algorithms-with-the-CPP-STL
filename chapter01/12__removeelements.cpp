#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> numbers = {1, 2, 0, 3, 0, 4, 5};
    erase(numbers, 0);

    for(int number : numbers){ cout << number << " "; };

    erase_if(numbers, [](int x){ return x % 2 == 0; });
    cout<< "\n";
    for(int number : numbers){ cout << number << " "; };

}