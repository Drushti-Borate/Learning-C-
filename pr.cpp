#include <iostream>
#include <string>
using namespace std;

int main() {
    int a;

    a= 900; 

    if (a<50){
        cout << "Line 1" <<"\n";
    }
    else if (a==50){
        cout << "Line 2" <<"\n";
    }
    else if (a>8){
        cout << "Line 3" <<"\n";
    }
    else if (a>=5){
        cout << "Line 4" <<"\n";
    }        
    else
        cout << "Last Else";
   
    return 0;
}
