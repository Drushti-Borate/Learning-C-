#include <iostream>
using namespace std;

int main() {
    int n, fact=1;

    cout << "Enter the no. : ";
    cin >> n;

    for (int i=1 ; i<=n; i++) {
       if(n % i == 0) {
       cout << "Factors are : " << i << "\n"; 
       }
    }
return 0;
}   