#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b;
    int temp = a;

    cout << "Enter first no = ";
    cin >> a;

    cout << "Enter second no = ";
    cin >> b;

    a = b;
    b = temp;

    cout << "So after swap : " << a << " and " << b << "\n";
    return 0;
}
