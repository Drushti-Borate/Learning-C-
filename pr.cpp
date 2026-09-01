#include <iostream>
#include <string>
using namespace std;

int main() {
    float a;
    float Discount;
    float finalAmt;

   cout << "Enter the purchase Amount :  ";
   cin >> a;

    if (a > 0 && a <= 5000){
        Discount = 0; 
    }
    else if (a >= 5001 && a <= 7000) {
        Discount = 5;  
    }
    else if (a >= 7001 && a <= 9000){
        Discount = 10; 
    }
    else {
        Discount = 20; 
    }

    finalAmt = a - (a* Discount/100);

    cout << "Discount is : " << Discount << "%\n";
    cout << "Final amt is : " << finalAmt << "\n";    

    return 0;
}