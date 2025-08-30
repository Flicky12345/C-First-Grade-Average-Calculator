#include <iostream>
using namespace std;

int main(){
    string PhraseOne = "Please Enter your grade for";
    string subjects[] = {"Mathematics","Science","Filipino","English","Esp","PEH"};

    int grades[5];

    cout << "Welcome to Derrick's first C++ code. This is a simple Grades AVG Calculator." <<endl;

    cout << PhraseOne << " " << subjects[0] <<endl;
    cin >> grades[0];

    cout << PhraseOne << " " << subjects[1] <<endl;
    cin >> grades[1];

    cout << PhraseOne << " " << subjects[2] <<endl;
    cin >> grades[2];

    cout << PhraseOne << " " << subjects[3] <<endl;
    cin >> grades[3];

    cout << PhraseOne << " " << subjects[4] <<endl;
    cin >> grades[4];

    cout << PhraseOne << " " << subjects[5] <<endl;
    cin >> grades[5];

    cout << (grades [0] + grades[1] + grades [2] + grades[3] + grades [4] + grades [5]) / 6;

    return 0;
}