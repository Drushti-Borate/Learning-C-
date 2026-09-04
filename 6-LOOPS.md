#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

- LOOPS





#------------------------------------------------------------------------------------------------------------------------------#
#------------------------------------------------------------------------------------------------------------------------------#

# LOOPS
- When we have to repeat a same task then we use LOOPS.
- It is of two types:

# 1. Entry-Controlled loop - here the condition is checked on the entry 

Example : Movie - So when you go to watch movie, at the entry gate your ticket is checked. 


# 2. Exit-Controlled loop - here the condition is checked on the exit

Example : Dmart - when you go for shopping then after billing and payment,but before leaving you have to show them the bill

#------------------------------------------------------------------------------------------------------------------------------#
loops includes:

# For Loops :

**Note : Always remember the sss which stands for start, stop and step.

ex : so i have to print Hello for 5 times. so to print it i need to write the code in 5 steps i.e (1,2,3,4,5)
     here we have to print Hello 5 times so you just need to know that you only need 5 steps to print it, No start & stop should
     specifically start from a particular point.

#------------------------------------------------------------------------------------------------------------------------------#     

# Basic Syntax : For Loop

for (start; stop; step){ }

#------------------------------------------------------------------------------------------------------------------------------#
Example : you want to print hello 5 times so,

for (int i=1; i <=5, i++){
    here there will be the statement that you want to repeat.
}
========================================================================
****full code will be : 

#include <iostream>
using namespace std;

int main() {
    int n=5;

for (int i=1; i<=n; i++){
    cout << "Hello,Drushti!!" << "\n" ;
}   
return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#
#                                                       Practice Questions 
#------------------------------------------------------------------------------------------------------------------------------#

1) Take a input N as input and print "Hello world" N times.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the no. of times you want to print : ";
    cin >> n;

    for (int i=1; i<=n ; i++) {
        cout << "Hello World" << "\n";
    }
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

2) Take a input N as input and print numbers from N to 1.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the value : ";
    cin >> n;

    for (int i=n; i>=1 ; i--) {
        cout << i << "\n";
    }
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

3) Take a input N as input and calculate the sum of first N natural numbers.

#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Enter the no. : ";
    cin >> n;

    for (int i=1; i<=n ; i++) {
        sum = sum + i; ---------------------->> also can be written as (sum += i)
    }
    cout << "The total sum is : " << sum << "\n";
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

4) Take a input N as input and calculate its factorial.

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
#------------------------------------------------------------------------------------------------------------------------------#

5) Take a number as input and print all of its factors.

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
#------------------------------------------------------------------------------------------------------------------------------#

6) Take a no. as input and determine whether it is prime or not.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n, c=0;

    cout << "Enter the no. : ";
    cin >> n;

    for (int i=1 ; i<=n; i++) {
       if(n % i == 0) 
       c++;
    }   
       cout << ((c == 2) ? "It is a Prime number\n" : "Not a Prime number\n"); 
return 0;
}   
#------------------------------------------------------------------------------------------------------------------------------#

7) Take a input N as input and print numbers from 1 to N.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the value : ";
    cin >> n;

    for (int i=1; i<=n ; i++) {
        cout << i << "\n";
    }
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

8) Take a input N as input and print all odd numbers from 1 to N.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter the value of N : ";
    cin >> n;

    for (int i=1; i<=n ; i++) {
      if(i % 2 != 0){
        cout << "The odd nos are : " << i << "\n";
      }
    }
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

9) Take a input N as input and count the total no. of digits in it.

#include <iostream>
using namespace std;

int main() {
    int n, count = 0;

    cout << "Enter a number : ";
    cin >> n;

    for (; n!= 0; n = n/10) {
      count++;
    }
    cout << "The digits in this no. are : " << count << "\n";
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

10) Take a input N as input and print its multiplication table. 

#include <iostream>
using namespace std;

int main() {
    int n, table = 0;

    cout << "Enter a number : ";
    cin >> n;

    for ( int i = 1 ; i <= 12;  i++ ) {
      table = n*i;
      cout << n << " x " << i << " = "<< table << "\n";
    }
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

11) Take a and b as input and print a raise to the power b.

#include <iostream>
using namespace std;

int main() {
    int a,b, result=1;

    cout << "Enter value of a : ";
    cin >> a;

   cout << "Enter value of b : ";
    cin >> b;

    for ( int i = 1 ; i <= b;  i++ ) {
      result *= a;
      cout << i << " x " << a << " = "<< result << "\n";
    }
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

12) Take a number N as input and print all even numbers from 1 to N.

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
#------------------------------------------------------------------------------------------------------------------------------#

13) Take a number as input and determine whether it is an Strong number or not.

