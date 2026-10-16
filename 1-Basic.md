#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

-Basic Structure of any C++ Program
-Variables & Data Types
-Statically Typed Languages &  Dynamically Typed Languages
-Literal & Identifier
-RULES for writing a data variable
-Types of writing the variable : camelCase , snake_case
-Classification of Data Types in C++ :   1. Basic Data Types
.                                        2. Derived Data Types
.                                        3. User Defined Data Types
-Spacing between Lines & finding datasize of variables
-Type Conversion & its types : Implicit & Explicit 
-ASCII Values and performing ARITHMETIC operations on them

#------------------------------------------------------------------------------------------------------------------------------#
#------------------------------------------------------------------------------------------------------------------------------#

# Compiler : It reads the code line by line

# cout- this is used to print
#------------------------------------------------------------------------------------------------------------------------------#
# Basic Structure of any C++ Program
#include <iostream>
using namespace std;

int main () { 
    cout << "Hello from NYC!" << endl; 
    return 0;
} 

#include <iostream>
#using namespace std;


#------------------------------------------------------------------------------------------------------------------------------#
# Module 2: Fundamentals

<<  Variables & Data Types

. Comments
· Syntax
. Word vs Keyword
· Variables
. Naming Convention, Identifiers, Literals
. Constants
· Data Types
· Garbage Value
· sizeof Operator
#------------------------------------------------------------------------------------------------------------------------------#
# 1) Comments

// Hey I'm Fine ------>> for single line

/* Hey hello I'm Drushti. */ --------->> For multiple lines once


# 2) Syntax 

we use ; to end every sentence in C++ 
so if we don't add it then it will give Error.

# 3) Words And Keywords

words - they are the normal words.

keywords - these are the fixed reserved words 

# 4) Variables

They are the containers which store the elements in it.
-written as:

datatype variableName = value

int firstnumber;  --->> this is variable Declaration
firstnumber = 12; --->> This is variable Initialization
firstnumber = 10; --->> This is variable Reinitialization

#--------------------------------------------------------------------------------------------------------------------------------#
#### Note : 1)  Statically Typed Languages
#        ---> In languages like C++, Java, C the variable datatype is already known before compiling the runtime.
#             So these are called Statically Typed Languages.


#          2)  Dynamically Typed Languages
#        ---> But Other languages like Python, Javascript no datatype is defined it is calculated at the runtime
#             So these are called Dynamically Typed Languages

#--------------------------------------------------------------------------------------------------------------------------------#
# Literal & Identifier 

literals are the values that are constant
identifier are the variable names we give 

#--------------------------------------------------------------------------------------------------------------------------------#
# Note : while writing a data variable remember that,

   1) The start of variable can never start with any integer, but we can end it with integer
   Ex: 1num ----->> This is wrong
       num1------>> This is Right

   2) We can also start the variable with only 2 symbols that are underscore(_) and dollar($) 
   Ex: _num1 and $num1 

   3) There should be no space between the variable words
   Ex: first number---->> This is wrong
       secondnumber--->> This is correct     

# We can never use KEYWORD as variable name.
#--------------------------------------------------------------------------------------------------------------------------------#
# Types for writing the variable 

1) camelCase
Ex: highSchool

2) snake_case
Ex: high_school
#--------------------------------------------------------------------------------------------------------------------------------#

# 6) Constants

suppose we write int num = 10 and then on next line we write int num = 20 , then after printing the value we will get 20 as our 
output value and not 10.
because there is no clear signal to the variable to make that value constant and not change it.

So to avoid this we use Constants, we will always write it like this while declaring & intializating the values
        const int num = 10 

so now it will give the output value as 10. 
--but while using the CONSTANT we need to initialize the value for variable, otherwise it will give error.
#--------------------------------------------------------------------------------------------------------------------------------#

# Classification of Data Types in C++

-Data Types in C++ are broadly classified into three categories:

# Data Type in C++
│
├── 1. Basic Data Types
│   ├── int
│   ├── float
│   ├── double
│   ├── char
│   ├── bool
│   └── void
│
├── 2. Derived Data Types
│   ├── array
│   ├── pointer
│   ├── reference
│   └── function
│
└── 3. User Defined Data Types
    ├── class
    ├── structure (struct)
    ├── union
    ├── typedef
    └── using

#--------------------------------------------------------------------------------------------------------------------------------#
# For different lines, after each line at the end use 

<< "\n";

Example: 
    cout << "Integer = " << i << "\n"; 
    cout << "long = " << l << "\n";     
    cout << "float = " << f << "\n";
    cout << "double = " << d << "\n";
    cout << "character = " << ch << "\n";
    cout << "boolean = " << b << "\n"; 

#--------------------------------------------------------------------------------------------------------------------------------#
# To check the size of the datatpye 

cout << sizeof(i) << "\n";

Example:
    cout << sizeof(i) << "\n"; 
    cout << sizeof(l) << "\n"; 
    cout << sizeof(f) << "\n"; 
    cout << sizeof(d) << "\n"; 
    cout << sizeof(ch) << "\n"; 
    cout << sizeof(b) << "\n"; 

#--------------------------------------------------------------------------------------------------------------------------------#
# 6) Garbage Values
-suppose I only declared the valued and didn't initialized it and later I printed it, so now that will be give a random
output value which is very different and random.
-this happens bcoz you only declared the variable , so now the compiler gives a random value to that variable.

int i; 
cout << i ;

-so it gave output as -2

This is not safe . so while writing the program we need to initialize the variable value.

#--------------------------------------------------------------------------------------------------------------------------------#
suppose,  float f = 3.6e4;
-->> so 'e' means exponential and it says that 3.6 * 10^4

#--------------------------------------------------------------------------------------------------------------------------------#
# Type conversion
it means converting from one type to another.

#------------------------------------------------------------------------------------------------------------------------------#
# Types of Conversion:

1) Implicit / Widening - it means we are compiler automatically Widens the value. No need of manual changes.

2) Explicit / Narrowing - it means we are narrowing the value. need of manual writing in code .

# TYPE CONVERSION
      |
      ├── Implicit Conversion
      │      └── Compiler automatically converts
      │
      └── Explicit Conversion
             └── Programmer manually converts

#------------------------------------------------------------------------------------------------------------------------------#
# ---->> Example : 1 - Implicit type conversion 
#include <iostream>
using namespace std;

int main() {
    int a = 10;
    double d = a;
    cout << d << "\n";
    return 0;
}

# Explanation:

a ek int variable hai jisme value 10 hai.
d ek double variable hai.
Jab hum a ki value d mein store karte hain, C++ automatically int → double convert karta hai.
Isliye d ki value 10.0 ho jaati hai.
Isse Implicit Type Conversion kehte hain.
int → double
10  → 10.0

Output: 10

In short: Compiler automatically ek data type ko doosre compatible data type mein convert kare = Implicit Type Conversion.

#------------------------------------------------------------------------------------------------------------------------------#

# ---->> Example : 2 - Explicit type conversion 

#include <iostream>
using namespace std;

int main() {
    double d = 10.5;
    int a = (int)d;
    cout << a << "\n";
    return 0;
}

# Explanation:

d ek double variable hai → 10.5
(int)d likhkar hum khud double → int conversion kar rahe hain.
Decimal part .5 remove ho jaata hai.
a mein 10 store hota hai.
double → int
10.5   → 10

Output: 10

👉 Isko Explicit Type Conversion / Type Casting kehte hain because conversion programmer ne manually specify kiya hai.

=============================================================================
# One-line trick:

Implicit = I didn't tell the compiler, it did it itself.

Explicit = I explicitly told the compiler what type I want.

#------------------------------------------------------------------------------------------------------------------------------#
# Note : In C++ when you divide int by int then the output will also be int.

#include <iostream>
using namespace std;

int main() {
    int a = 7, b = 2;
    int ans = a/b;
    cout << ans << "\n";
    return 0;
}

---->> so this will give the output if a=7 and b=2 then the actual output we want is 3.5 but in output it will only give 3

#--------------------------------------------------------------------------------------------------------------------------------#
#include <iostream>
using namespace std;

int main() {
    int a = 7, b = 2;
    double ans = a/b;
    cout << ans << "\n";
    return 0;
}

--->> this will also give 3 as output in integer form.

#--------------------------------------------------------------------------------------------------------------------------------#
--->> here we are explicitly converting the int into double 
 
#include <iostream>
using namespace std;

int main() {
    int a = 7, b = 2;
    double ans = (double)a/b;
    cout << ans << "\n";
    return 0;
}

--->> this will give us the output 3.5

#------------------------------------------------------------------------------------------------------------------------------#
# so in type conversion :

int + float = double
double / int = double

#------------------------------------------------------------------------------------------------------------------------------#
# ASCII Values: they are the fixed specific numbers which are in every languages.

-so remember this,

a = 97, b = 98, c = 99, d = 100, e = 101, f = 102, g = 103, h = 104, i = 105, j = 106,..........and so onnn

A = 65, B = 66, C = 67, D = 68,  E = 69,  F = 70,  G = 71,  H = 72,  I = 73,  J = 74,..........and so onnn
 
1 = 49, 2 = 49, 3 = 50, 4 = 51,  5 = 52,  6 = 53,  7 = 54,  8 = 55,  9 = 56,  10 = 57,..........and so onnn

-->> SO YOU NEED TO ONLY REMEMBER THE FIRST STARTING DIGIT FOR EACH TYPE.

#------------------------------------------------------------------------------------------------------------------------------#
-Example:

#include <iostream>
using namespace std;

int main() {
    char ch = 'a';
    cout << int(ch) << "\n";
    return 0;
}

it will give output as 97
#------------------------------------------------------------------------------------------------------------------------------#

# Note : if you perform ARITHMETIC operations on these characters then;

-Example 1:

#include <iostream>
using namespace std;

int main() {
    char ch = 'a';
    cout << ch + ch << "\n";
    return 0;
}

--->> it will give output as 97 + 97 that is 194.

#------------------------------------------------------------------------------------------------------------------------------#

-Example 2:

#include <iostream>
using namespace std;

int main() {
    char ch = 'a';
    cout << ch + 1 << "\n";
    return 0;
}

--->> it will give output as 97 + 1 that is 98.

#------------------------------------------------------------------------------------------------------------------------------#
-Example 3:

#include <iostream>
using namespace std;

int main() {
    char ch = 'a';
    cout << ch + '1' << "\n";
    return 0;
}

--->> it will give output as 97 + 49 that is 146.
#------------------------------------------------------------------------------------------------------------------------------#
