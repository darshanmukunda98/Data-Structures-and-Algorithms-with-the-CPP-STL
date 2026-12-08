#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> scores;
    cout << "Initial size of scores: " << scores.size() << "\n";

    scores.push_back(95);

    cout << "Size after adding one score: " << scores.size() << "\n";
    cout << "Recently added score: " << scores[0] << "\n";

    return 0;
}