#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

-
-
-
-

#------------------------------------------------------------------------------------------------------------------------------#
#------------------------------------------------------------------------------------------------------------------------------#

# Control-Flow / Conditional Statements:

Example 1- suppose there's a book shelf and it has books, you have 3-4 books extra lying on the study table. so now you will first 
          see that if the book shelf has enough space to occupy the extra books, and if it has then you will arrange them into the
          book shelf. 

        - so here, you apply a condition, that if the condition is True, then only you will execute the task.

#--------------------------------------------------------------------------------------------------------------------------------------#
Example 2- you are going to college, while leaving the home you first see that the weather is normal or rainy, if the weather is rainy
          then you will carry an umbrella. But if the weather is not rainy then you will not carry the umbrella.

        - also here is the same condition is checked first, and then applied. So Decision-Making is performed 

#--------------------------------------------------------------------------------------------------------------------------------------#

# If-Else Statement

Example 1: If age >= 18 then print valid voter , else print Not a Valid Voter.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;

    cout << "Enter age: ";
    cin >> age;

    if (age>=18){
        cout << "Valid Voter!!\n";
    }

    else
        cout << "Not a Valid Voter!!";
   
    return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

Example 2: If a>=b then print 'a is greater than b' , else print 'b is greater than a'.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a,b;

    a = 10;
    b = 30;

    if (a>=b){
        cout << "a is greater than b\n";
    }

    else
        cout << "b is greater than a";
   
    return 0;
}
============================Taking a & b Values as Input ===============================

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a,b;

   cout << "Enter the value of a : ";
    cin >> a; 

    cout << "Enter the value of b : ";
    cin >> b;

    if (a>=b){
        cout << "a is greater than b\n";
    }

    else
        cout << "b is greater than a";
   
    return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

# Else-If Ladder:

Example : Suppose you want to eat a icecream and you sent your sister to the shop to buy you one. but before going out she asks you your icecream 
          flavour preference, you say bring "Vanilla" , but then she asks what else to bring if "vanilla" is not available, you give her 2-3 other options. but your priority is "Vanilla".
          
          so like this when you have multiple conditions and it works on that any condition satisfying becomes True then in programming it becomes a Else-If Ladder. So it goes on with a sequence of True i.e if the condition is False then only it moves to the next line.
#--------------------------------------------------------------------------------------------------------------------------------------#

Example : Multiple IF conditions and Else conditions . here first all the IF conditions will be checked and if it doesn't satisfy then 
          only the ELSE condition will apply.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a;

    a= 900; 

    if (a<50){
        cout << "Line 1" <<"\n";
    }
    if (a==50){
        cout << "Line 2" <<"\n";
    }
    if (a>8){
        cout << "Line 3" <<"\n";
    }
    if (a>=5){
        cout << "Line 4" <<"\n";
    }        
    else
        cout << "Last Else";
   
    return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

Example : here in the ELSE-IF conditions, it sequencially checks the conditions and if it satisfies then it prints the output as per the 
          first satisfied condition. And the loop ends there, no further loop is runned.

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
#--------------------------------------------------------------------------------------------------------------------------------------#

# Differences between IF-Ladder  &  Else-If Ladder

IF-Ladder
- it is independent, because it sequentially checks the conditions, if found one satisfied then prints the output.


Else-If Ladder
- it is dependent.

#--------------------------------------------------------------------------------------------------------------------------------------#

# Nested-If :

- Multiple conditions check hoti hai. ek condition ke andar or ek do conditions hoti hai.

