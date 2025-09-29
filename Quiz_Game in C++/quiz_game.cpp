#include <iostream>
using namespace std;

int main() {
    int score=0, ans;

    cout << "Q1: 2+2=?\n1)3  2)4  3)5\nYour choice: ";
    cin >> ans;
    if (ans==2) score++;

    cout << "Q2: Capital of Pakistan?\n1)Lahore  2)Islamabad  3)Karachi\nYour choice: ";
    cin >> ans;
    if (ans==2) score++;

    cout << "Q3: C++ developed by?\n1)Bjarne Stroustrup  2)Dennis Ritchie  3)James Gosling\nYour choice: ";
    cin >> ans;
    if (ans==1) score++;

    cout << "Final Score: " << score << "/3\n";
    return 0;
}
