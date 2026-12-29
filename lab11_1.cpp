#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(nullptr)));

    cout << "Press Enter 3 times to reveal your future." << endl;

    string line;
    for (int i = 0; i < 3; ++i) {
        getline(cin, line);
    }

    const string grades[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    const int numGrades = sizeof(grades) / sizeof(grades[0]);
    string chosen = grades[rand() % numGrades];

    cout << endl;
    cout << "You will get " << chosen << " in this 261102." << endl;

    return 0;
}