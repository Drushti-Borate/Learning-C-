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

for (start; stop; step)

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
