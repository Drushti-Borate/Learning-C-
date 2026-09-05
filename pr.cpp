#include <iostream>
using namespace std;

int main() {
int n, original, lastDigit, reverse = 0;

cout << "Enter the number: ";
cin >> n;

original = n;

while (n > 0) {
    lastDigit = n % 10;
    reverse = reverse * 10 + lastDigit;
    n = n / 10;
}

cout << ((reverse == original) 
    ? "The given number is a PALINDROME."
    : "The given number is NOT a PALINDROME.");
return 0;
}

