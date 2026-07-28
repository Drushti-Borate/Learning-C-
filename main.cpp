/*
#------------------------------------------------------------------------------------------------------------------------------#
Basic Structure of any C++ Program:
#------------------------------------------------------------------------------------------------------------------------------#
#include <iostream>
using namespace std;

int main() {
     
    return 0;
}

//-----------------------------------------------------------------------------------------------------------------------------#
 # Example:
Q) Print the sum of first and second numbers 

#include <iostream>
using namespace std;

int main () { 
    int firstnum = 10;
    int secondnum = 20;
    int sum = firstnum + secondnum;
    cout << "Sum = " << sum; 
    return 0;
}
//-----------------------------------------------------------------------------------------------------------------------------#*/
/*
#include <iostream>
using namespace std;

int main() {
   // int i = 10;
    long l = 74674;
    float f = 3.14;
    double d = 277.889;
    char ch = 'a';
    bool b = true;
    int i; 

    cout << "Integer = " << i << "\n"; 
    cout << "long = " << l << "\n";     
    cout << "float = " << f << "\n";
    cout << "double = " << d << "\n";
    cout << "character = " << ch << "\n";
    cout << "boolean = " << b << "\n";    

    cout << sizeof(i) << "\n"; 
    cout << sizeof(l) << "\n"; 
    cout << sizeof(f) << "\n"; 
    cout << sizeof(d) << "\n"; 
    cout << sizeof(ch) << "\n"; 
    cout << sizeof(b) << "\n";  
 
    cout << i ;


    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#
# To get normal integer output

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    double d = a;
    cout << d << "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

# To get floating output 

#include <iostream>
using namespace std;

int main() {
    int a = 7, b = 2;
    double ans = (double)a/b;
    cout << ans << "\n";
    return 0;
} 
#------------------------------------------------------------------------------------------------------------------------------#

# Performing Arithmetic Operations for characters. 

#include <iostream>
using namespace std;

int main() {
    char ch = 'a';
    cout << ch + ch << "\n";
    return 0;
}
*/    

#include <iostream>
using namespace std;

int main() {
    int a = 100 , b = 2;
    cout << a + b << "\n";
    cout << a - b << "\n";
    cout << a * b << "\n";
    cout << a / b << "\n";
    cout << a % b << "\n";    
    return 0;
}