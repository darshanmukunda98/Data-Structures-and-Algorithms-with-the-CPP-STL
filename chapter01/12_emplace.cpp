#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Person {
    public:
    Person(const string &firstName, 
            const string &lastName)
            : fullName(firstName + " " + lastName) {}
    const string &getName() const { return fullName; }

    private:
        string fullName;
};

int main(){
    vector<Person> people;
    people.emplace_back("John", "Doe");
    people.emplace(people.begin(), "Jane", "Doe");

    for(const auto &person : people){
        cout << person.getName() << "\n";
    }
    return 0;
}