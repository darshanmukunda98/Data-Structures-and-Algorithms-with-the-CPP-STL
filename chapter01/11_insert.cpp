#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> scores = {90, 92, 97};
    
    cout << "Initial scores: ";
    for (int score : scores) { cout << " " << score;}
    cout << "\n";

    scores.push_back(95);

    cout<<"Scores after adding 95 to the end:  ";
    for(int score : scores){ cout << " " << score;}
    cout << "\n";

    scores.insert(scores.begin() + 2, 85);

    cout << "Scores after inserting 85 at the third position: \n";
    for(int score : scores){ cout << " " << score;}
    cout << "\n";

    return 0;

}