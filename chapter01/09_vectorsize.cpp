#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> data = {1, 2, 3, 4, 5};
    const auto elementCount = data.size();

    cout << "Vector contains " << elementCount << " elements \n";
}