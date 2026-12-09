#include <algorithm>
#include <iostream>
#include <iterator>
#include <vector>
using namespace std;

int main(){
    vector <int> numbers;
    generate_n(back_inserter(numbers), 10, [n = 0]() mutable { return ++n; });

    for(auto num : numbers ) { cout << num << " "; }
    cout << "\n";

    return 0;
}