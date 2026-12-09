#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> numbers = {10, 20, 30, 40, 50};

    for(auto it = numbers.begin(); it != numbers.end(); it++){
        cout<< *it << " ";
    }
    cout << "\n";

    return 0;
}