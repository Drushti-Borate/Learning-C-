#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

- Control-Flow / Conditional Statements
- If-Else Statement
- Else-If Ladder
- Differences between IF-Ladder  &  Else-If Ladder
- Nested-If 
- Decision Making Statements
- Practice Questions of else-if and if
- Switch
- Rules for Switch
- Practice Questions
- Ternary Operators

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


#--------------------------------------------------------------------------------------------------------------------------------------#

# Decision Making Statements:

· if

· if else

· nested if

· else if ladder

· if ladder

· switch case

#------------------------------------------------------------------------------------------------------------------------------#
#                                                       Practice Questions 
#------------------------------------------------------------------------------------------------------------------------------#
1) Take two nos. as input and print the larger no.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int f,s;

   cout << "Enter first no :  ";
   cin >> f;

    cout << "Enter second no :  " ;
   cin >> s;

    if (f>s){
        cout << "The larger no. is " << f <<"\n";
    }
    else {
        cout << "The larger no. is " << s <<"\n";
    }
   
    return 0;
}

#--------------------------------------------------------------------------------------------------------------------------------------#

2) Take a no. as input and determine whether it is even or odd.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;

   cout << "Enter the number :  ";
   cin >> n;

    if (n % 2 == 0){
        cout << "The entered no. is EVEN." <<"\n";
    }
    else {
        cout << "The entered no. is ODD."  <<"\n";
    }
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

3) Take a number as input and determine whether it is positive, negative, or zero.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;

   cout << "Enter the number :  ";
   cin >> n;

    if (n == 0){
        cout << "The entered no. is ZERO" <<"\n";
    }
    if (n > 0){
        cout << "The entered no. is POSITIVE."  <<"\n";
    }
        if (n < 0){
        cout << "The entered no. is NEGATIVE."  <<"\n";
    }
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

4) Take a year as input and determine whether it is a leap year.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;

   cout << "Enter the year :  ";
   cin >> n;

    if (n % 100 == 0){
        if(n % 400 == 0){
            cout << "The entered year is a Leap Year"  <<"\n"; 
        }else {
            cout << "The entered year is NOT a Leap Year"  <<"\n";
        }
    }
    else {
        if (n % 4 == 0) {
            cout << "The entered year is a Leap Year" <<"\n"; 
        }
        else {
            cout << "The entered year is NOT a Leap Year"  <<"\n";
        }
    }

    return 0;
}

#--------------------------------------------------------------------------------------------------------------------------------------#

5) Take the purchase amount as input and apply the following discount and print final amount.

--------------------|--------------------
Amount              |       Discount
--------------------|--------------------
0-5000              |        0%
5001-7000           |        5%
7001-9000           |        10%
more than 9000      |        20%   
--------------------|--------------------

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
#--------------------------------------------------------------------------------------------------------------------------------------#

6)  Take character as input and check whether it is a vowel or consonant (using if-else). 

#include <iostream>
#include <string>
using namespace std;

int main() {
    char ch ;

    cout << "Enter character : ";
    cin >> ch;

    if( ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
        cout << "It is a vowel.";
    }
    else {    
        cout << "It is a consonant.";
    }

return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

# Switch
- Switch is a control statement used to execute one block of code from multiple choices based on the value of an expression.
- It is used when we have one variable and many possible exact values

# Break 
* What does break do?

- break stops the switch statement after the matching case is executed.
- Without break, C++ may continue executing the following cases. This is called fall-through.

#--------------------------------------------------------------------------------------------------------------------------------------#
Example 1: Take day number as input and print corresponding day Name
        (1-Monday, 2-Tuesday .. and so on)

#include <iostream>
using namespace std;

int main() {

    int day;

    cout << "Enter day number: ";
    cin >> day;

    switch(day) {

        case 1:
            cout << "Monday";
            break;

        case 2:
            cout << "Tuesday";
            break;

        case 3:
            cout << "Wednesday";
            break;

        default:
            cout << "Invalid day";
    }

    return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

# Rules for Switch :

1) Case values must be unique. You cannot have the same case twice
2) Case value must be a constant. Usually we use int, char, etc.
3) Case value does not passes Float values.

# IMP for Interview
4) Is writing break compulsory in Switch ????
--->> Noo!!! Break is not compulsory in Switch, but if not applied then it can occur fall-through.
Fall-through means cases will run until break is applied.

5) Default is also not IMP , it is OPTIONAL. if not applied default then it will print no output.

#------------------------------------------------------------------------------------------------------------------------------#
#                                                       Practice Questions 
#------------------------------------------------------------------------------------------------------------------------------#

1) Take character as input and check whether it is a vowel or consonant (using switch).

#include <iostream>
#include <string>
using namespace std;

int main() {
    char ch ;

    cout << "Enter character : ";
    cin >> ch;

    switch(ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':

        cout << "It is a vowel.";
        break;

        default:
        cout << "It is a consonant.";
    }

 return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

2) Take age as input and determine whether the person is eligible to vote.

#include <iostream>
using namespace std;

int main() {
    int age;

    cout << "Enter age: ";
    cin >> age;

    if( age > 18) {
        cout << "Eligible to VOTE.";
    }
    else {    
        cout << "Non-Eligible to VOTE.";
    }

return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

3) Take a number as input and check whether it is divisible by 5.

#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter no: ";
    cin >> n;

    if( n % 5 == 0) {
        cout << "Divisible by 5.";
    }
    else {    
        cout << "Not Divisible by 5.";
    }
return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

4) Take a character as input and determine whether it is uppercase or lowercase.

#include <iostream>
using namespace std;

int main() {
    char ch;

    cout << "Enter character : ";
    cin >> ch;

    if( ch >= 'A' && ch <= 'Z') {
        cout << "It is UPPERCASE.";
    }
    else if (ch >= 'a' && ch <= 'z' ) {    
        cout << "It is LOWERCASE.";
    }
    else {
        cout << "It is not a alphabet.";
    }
return 0;
}
#--------------------------------------------------------------------------------------------------------------------------------------#

5) Takes a month number (1-12) as input and prints the corresponding season.

# Solving using IF-ELSE

#include <iostream>
using namespace std;

int main() {
    int m;

    cout << "Enter month number : ";
    cin >> m;

    if( m >= 1 && m <= 2) {
        cout << "It is Winter.";
    }
    else if (m >= 3 && m <= 5 ) {    
        cout << "It is Summer.";
    }
    else if (m >= 6 && m <= 9)   {
        cout << "It is Monsoon.";
    }
    else if (m == 10) {
        cout << "It is Autumn.";
    }
    else {
        cout << "It is Winter.";
    }
return 0;
}

#------------------------------------OR-------------------------------#

# Solving using IF-ELSE
#include <iostream>
using namespace std;

int main() {
    int m;

    cout << "Enter month number : ";
    cin >> m;


switch(m) {
    case 1:
    case 2:
        cout << "Winter";
        break;

    case 3:
    case 4:
    case 5:
        cout << "Summer";
        break;

    case 6:
    case 7:
    case 8:
    case 9:
        cout << "Monsoon";
        break;

    case 10:
        cout << "Autumn";
        break;

    case 11:
    case 12:
        cout << "Winter";
        break;

    default:
        cout << "Invalid month";
}
#--------------------------------------------------------------------------------------------------------------------------------------#

#  Ternary Operators
- These are the operators which works in single line rather than using if-else.
- It is a shortcut for if-else.


# Basic syntax:
condition ? true_value : false_value;

Means: Agar condition true hai → pehli value
       Agar false hai → doosri value

#------------------------------------------------------------------------------------------------------------------------------#

Example 1: Number positive hai ya negative

# Normal if-else:

if (num >= 0) {
    cout << "Positive";
}
else {
    cout << "Negative";
}

# Ternary se:

cout << (num >= 0 ? "Positive" : "Negative");       

#------------------------------------------------------------------------------------------------------------------------------#

Example 2: Even / Odd

int num;
cin >> num;
cout << (num % 2 == 0 ? "Even" : "Odd");

#------------------------------------------------------------------------------------------------------------------------------#