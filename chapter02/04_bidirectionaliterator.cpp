#include <iostream>
#include <list>
using namespace std;

int main(){
    list<int> numbers = {1, 2, 3, 4, 5};

    cout << "travesrsing the list forwards: \n";
    for(list<int>::iterator it = numbers.begin(); it != numbers.end(); it++){
        cout << *it << " ";
    }

    cout << "\n";

    cout << "Traversing the list backwards: \n";
    for(list<int>::reverse_iterator rit = numbers.rbegin(); rit != numbers.rend(); rit++){
        cout << *rit << " ";
    }
    cout << "\n";

    return 0;
}