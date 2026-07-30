#include <iostream>
#include <string>
using namespace std;

int main() {           
string name;

int age;
    cout << "Enter your age: ";
    cin >> age; 
    cout << "Enter your name: ";
    getline(cin, name);    
    cin.ignore();   

    cout << "Hello " << name << ", you are " << age << " years old." <<   "\n";
    return 0;
}
