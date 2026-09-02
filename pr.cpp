#include <iostream>
using namespace std;

int main() {
    int n, fact=1;

    cout << "Enter the no. : ";
    cin >> n;

    for (int i=n ; i>=1; i--) {
        fact *= i;
    }
    cout << "Factorial is : " << fact << "\n";
return 0;
}