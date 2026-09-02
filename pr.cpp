#include <iostream>
using namespace std;

int main() {
    int m;

    cout << "Enter month number : ";
    cin >> m;

    if( m >= 1 && m <= 2) {
        cout << "It is Winter.";
    }
    else if (m >= 3 && m <= 5 ) {    
        cout << "It is Summer.";
    }
    else if (m >= 6 && m <= 9)   {
        cout << "It is Monsoon.";
    }
    else if (m == 10) {
        cout << "It is Autumn.";
    }
    else {
        cout << "It is Winter.";
    }
return 0;
}