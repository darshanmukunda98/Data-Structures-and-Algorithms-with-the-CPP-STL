#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> numbers = { 10, 20, 30, 40, 50};
    const auto secondElement = numbers[1];

    cout << "The second element is: " << secondElement << "\n";
    //Beware: The following line can cause undefined
    //behaviour!

    const auto outOfBoundsElement = numbers[10];
    cout << "Accessing an out-of-bounds index: " << outOfBoundsElement << "\n";

    return 0;
}