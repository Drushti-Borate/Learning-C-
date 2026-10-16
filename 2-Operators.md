#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

-Operators & Its Types : UNARY & BINARY
-Arithmetic Operators
-Increment & Decrement and their types
-Relational Operators
-Assignment Operators
-Logical Operators

#------------------------------------------------------------------------------------------------------------------------------#
#------------------------------------------------------------------------------------------------------------------------------#
# Operators

Ex: 5 + 4

- Operands : it means the 5 and 4
- Operator : it means + 
 
# Types of Operators - UNARY & BINARY

- Unary : it requires only single operand.
.    Ex : -5

- Binary : it requires 2 operands.
.    Ex : 5 + 5

#------------------------------------------------------------------------------------------------------------------------------#
1) Arithmetic Operators (+, -, *, /, %, increment[++], decrement[--])

Example 1:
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

#------------------------------------------------------------------------------------------------------------------------------#
Example 1: for using increment & decrement it only +1 OR -1 

#include <iostream>
using namespace std;

int main() {
    int a = 100 , b = 2;
    cout << a++ << "\n";

    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#
# Increment : It has 2 types 

1) Pre : it means ++a , so first the value will be (changed+1) and then it will be (Used)
   Example: #include <iostream>
            using namespace std;

            int main() {
                int a = 100 ;
                cout << ++a << "\n";

                return 0;
            }
----->>> It will give output as 101 only. 


2) Post : it means a++ , so first the value will be (Used) and then it will be (changed+1)
    Example:  #include <iostream>
            using namespace std;

            int main() {
                int a = 100 ;
                cout << a++ << "\n";

                return 0;
            }
----->>> It will give output as 100. 

############################################################################################
# Decrement : It also has 2 types

1) Pre : it means --a , so first the value will be (changed-1) and then it will be (Used)
Example: #include <iostream>
            using namespace std;

            int main() {
                int a = 100 ;
                cout << --a << "\n";

                return 0;
            }
----->>> It will give output as 99.


2) Post : it means a-- , so first the value will be (Used) and then it will be (changed-1)
Example: #include <iostream>
            using namespace std;

            int main() {
                int a = 100 ;
                cout << a-- << "\n";

                return 0;
            }
----->>> It will give output as 100 only.

#------------------------------------------------------------------------------------------------------------------------------#
# In special case:

# Note : 
Agar ++ ya -- ko separate statement/line mein perform karte ho aur uske baad value print/use karte ho, toh pre aur post ka 
result same hota hai.

-Example 1:
#include <iostream>
using namespace std;

int main() {
int a = 100 ;
++a
cout << a << "\n";

    return 0;
}
--->> It will give the output as 101.


-Example 2:
#include <iostream>
using namespace std;

int main() {
int a = 100 ;
a--;
cout << a << "\n";

    return 0;
}
--->> It will give the output as 99.

#------------------------------------------------------------------------------------------------------------------------------#
2) Relational Operators (<, >, >=, <=, ==, !=)

Here : 0 - False
       1 - True

-Example:

#include <iostream>
using namespace std;
int main() {
int a = 10, b = 20 ;
cout << (a>b) << "\n";
    return 0;
}
--->> This will give output as 0 as it is False.

#------------------------------------------------------------------------------------------------------------------------------#
3) Assignment Operators (+=, -=, *=, /=, %=)

-Example 1:

#include <iostream>
using namespace std;
int main() {
int a = 10;
a += 10 ;             --->> So here instead of writing a = a+10 we only write a += 10.
cout << a << "\n";
    return 0;
}
===============================================================================================
-Example 2:

#include <iostream>
using namespace std;
int main() {
int a = 10;
a -= 10 ;            
cout << a << "\n";
    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#
4) Logical Operators : it is used to combine two or more conditions.
The result of a logical operation is always:
1 = True
0 = False
----------------------------------------------------
1. Logical AND (&&)
----------------------------------------------------
Rule: Returns TRUE only if BOTH conditions are TRUE.

Syntax: (condition1 && condition2)

# Truth Table:
+------------+------------+----------------+
| Condition1 | Condition2 | Result (&&)    |
+------------+------------+----------------+
|     0      |     0      |       0        |
|     0      |     1      |       0        |
|     1      |     0      |       0        |
|     1      |     1      |       1        |
+------------+------------+----------------+

-Example:

#include <iostream>
using namespace std;
int main() {           
cout << ((10<20) && (100>10))  << "\n";       --->> true && true = True
    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#
----------------------------------------------------
2. Logical OR (||)
----------------------------------------------------
Rule: Returns TRUE if AT LEAST ONE condition is TRUE.

Syntax: (condition1 || condition2)

# Truth Table:
+------------+------------+----------------+
| Condition1 | Condition2 | Result (||)    |
+------------+------------+----------------+
|     0      |     0      |       0        |
|     0      |     1      |       1        |
|     1      |     0      |       1        |
|     1      |     1      |       1        |
+------------+------------+----------------+

-Example:

#include <iostream>
using namespace std;
int main() {           
cout << ((10<20) || (100>10))  << "\n";     --->> false || true = True
    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#
----------------------------------------------------
3. Logical NOT (!)
----------------------------------------------------
Rule: Reverses the result.

Syntax:  !(condition)

# Truth Table:
+------------+--------------+
| Condition  | Result (!)   |
+------------+--------------+
|     0      |      1       |
|     1      |      0       |
+------------+--------------+

-Example:

#include <iostream>
using namespace std;
int main() {           
cout << (!(10<20)) << "\n";      --->> here the main answer was true but bcoz of ! it reversed and became false.
    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#