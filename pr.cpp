#include <iostream>
using namespace std;

int main() {
int n, lastDigit, reverse = 0;

cout << "Enter the number : ";
cin >> n;

while (n > 0) {
    lastDigit = n % 10;
    reverse = reverse * 10 + lastDigit;
    n = n / 10;
}

cout << "The reverse of entered number is : " << reverse << "\n";
return 0;
}