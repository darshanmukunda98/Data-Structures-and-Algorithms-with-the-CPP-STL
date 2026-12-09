#include <chrono>
#include <functional>
#include <iostream>
#include <mutex>
#include <thread>
#include <vector>
using namespace std;

std::mutex vecMutex;

void add_to_vector(vector<int> &numbers, int value){
    lock_guard<mutex> guard(vecMutex);
    numbers.push_back(value);
}

void print_vector(const vector<int> &numbers){
    lock_guard<mutex> guard(vecMutex);
    for(int num : numbers) { cout << num << " "; }
    cout << "\n";
}

int main(){
    vector<int> numbers;
    thread t1(add_to_vector, ref(numbers), 1);
    thread t2(add_to_vector, ref(numbers), 2);
    t1.join();
    t2.join();
    thread t3(print_vector, ref(numbers));
    t3.join();

    return 0;

}
// Fixed [05_randomaccessiterator.cpp (line 2)] by adding <functional> and using std::ref(numbers) in all three thread constructors. This lets the threads share the same vector by reference.

// Verified that the file builds with your Clang flags and runs successfully. It printed 1 2 in the test run. Either order is valid because the two writer threads run concurrently.