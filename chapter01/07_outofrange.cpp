#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> numbers = {10, 20, 30, 40, 50};

    try{
        const auto secondElement = numbers.at(1);
        cout<<"The scond element is: " << secondElement << "\n";
    } catch (const out_of_range &e){
        cerr << "Error: " << e.what() << "\n";
    }

    try{
        const auto outOfBoundsElement = numbers.at(10);
        cout << "Accessing an out of bounds index: " << outOfBoundsElement << "\n";
    } catch (const out_of_range &e){
        cerr<< "Error: " << e.what() << "\n";
    }
    return 0;
}