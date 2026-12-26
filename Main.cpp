#include <iostream>
using namespace std;

int main() {
    string name;
    int m1, m2, m3, m4, m5;

    cout << "Enter student name: ";
    cin >> name;

    cout << "Enter five subject marks: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    int total = m1 + m2 + m3 + m4 + m5;
    float average = total / 5.0;

    cout << "Student Name: " << name << endl;
    cout << "Total Marks: " << total << endl;
    cout << "Average: " << average << endl;

    return 0;
}
