#include <forward_list>
#include <iostream>
using namespace std;

int main(){
    forward_list<int> flist = {10, 20, 30, 40, 50};

    cout << "Original list: ";
    for(auto it = flist.begin(); it != flist.end(); it++){
        cout << *it << " " ;
    }
    cout <<"\n";
    for(auto it = flist.begin(); it != flist.end(); it++){
        (*it)++;
    }
    cout << "Modified list: ";
    for(auto it = flist.begin(); it != flist.end(); it++){
        cout << *it << " ";
    }

    return 0;
}