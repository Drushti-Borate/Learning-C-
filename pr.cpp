#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter value : ";
    cin >> n;

    for ( int i = 0 ; i <= n ;  i++ ) {
      if (i % 2 == 0){
      cout << "The Even nos are " << i << "\n";
    }}
return 0;
}