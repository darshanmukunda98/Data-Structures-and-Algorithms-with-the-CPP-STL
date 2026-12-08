#include <iostream>
#include <string>
#include <vector>
using namespace std;

//Method 1: Declare a vector and then add elements using 
//push_back (Add integers from 0 and 4)
//std::vector<int> vec1;
//for (int i = 0; i < 5; i++) { vec1.push_back(i); }
//Method 2: Initialize a vector with a specifix size and
// default value (5 elements with the value 10)
//std::vector<int> vec2(5, 10);
//Method 3: List initialization with braces initializers 
//Initialize with a list of integers
//std::vector<int> vec3 = {1, 2, 3, 4, 5};
//Method 4: Initialize a vector using the fill
//constructor Default-initializee the five elements (with zeros)
//std::vector<int> vec4(5);
//Method 5: Using std::generate with a lamda function 
//std::vector<int> vec5(5);
//int value = 0;
//std::generate(vec5.begin(), vec5.end(), [&value]() { return value++; });

class Person {
    public:
    Person() = default;
    Person(string_view n, int a) : name(n), age(a) {}
    void display() const {
        cout<< "Name: " << name << " ," << "Age :" << age << "\n"; 
    }
    private:
        string name;
        int age{0};
};

int main(){
    vector<Person> people;
    people.push_back(Person("Lisa", 30));
    people.push_back(Person("Corbin", 25));
    people.resize(3);
    people[2] = Person("Aaron", 28);

    for(const auto &person : people) { person.display(); }
    return 0;
}