#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

-Escape Sequence
-Why do we use \ before " ?
-Common Escape Sequences
-Practice Questions

#------------------------------------------------------------------------------------------------------------------------------#
#------------------------------------------------------------------------------------------------------------------------------#

# Escape Sequence (\") - Double Quotes (its also same for single quotes)
\===============================================================================================

Problem: In C++, double quotes (") are used to start and end a string.

Example: cout << "Hello";

-Here,
First  "  -> String starts
Second "  -> String ends

\===========================================================
# Why do we use \ before " ?
\===========================================================

If we want to PRINT double quotes (") as output, we cannot write them directly because the compiler will think the string has ended.

Wrong: cout << "Hello, "Golu"";

❌ Compile Error

Reason: The compiler treats "Golu" as the end of one string and gets confused.

\===========================================================
# Solution
\===========================================================

Use the escape sequence:

\"

Meaning: Print the double quote (") character instead of
ending the string.

\===========================================================
Example

Code:
-----
string name = "Golu";

cout << "Hello, \"" << name << "\"";

Output:
-------
Hello, "Golu"

===========================================================
Breakdown
===========================================================

"Hello, \""    -> Prints: Hello, "
<< name         -> Prints: Golu
<< "\""         -> Prints: "

Final Output:
-------------
Hello, "Golu"

===========================================================
Common Escape Sequences
===========================================================

\n   -> New Line
\t   -> Tab Space
\"   -> Double Quote (")
\'   -> Single Quote (')
\\   -> Backslash (\)

===========================================================
Easy Trick to Remember
===========================================================

Without \

"   -> Start/End of a string

With \

\"  -> Print the " character

Rule: Whenever you want to print double quotes (") in the output, always use \".
-------------------------------------------------------------------------------------

#------------------------------------------------------------------------------------------------------------------------------#
#                                                       Practice Questions 
#------------------------------------------------------------------------------------------------------------------------------#
1) Take 3 nos as input and print their average.

#include <iostream>
using namespace std;

int main() {
double first, second, third, sum, avg;


cout << "Enter First no : " ;
cin >> first;

cout << "Enter Second no : " ;
cin >> second;

cout << "Enter Third no : " ;
cin >> third;

sum = first+second+third;

avg = sum/3;

cout << "The average of three nos is " << avg << "\n" ;
    return 0;
}    

============================ OR ===============================
-->> This is a Short code

#include <iostream>
using namespace std;

int main() {
    double a,b,c,sum,avg;

    cout << "Enter three nos : ";
    cin >> a >> b >> c;

    sum = a+b+c;
    avg = sum/3;

    cout << "The average of three numbers is " << avg << "\n";
    return 0;

}    

============================ OR ===============================
-->> This is casting the int form into double 


#include <iostream>
using namespace std;

int main() {
    int a,b,c;
    double sum,avg;

    cout << "Enter three nos : ";
    cin >> a >> b >> c;

    sum = a+b+c;
    avg = sum/3;

    cout << "The average of three numbers is " << avg << "\n";
    return 0;

}    
#------------------------------------------------------------------------------------------------------------------------------#

2. Take name and age of user as input and Print

Example 1:

. Input = name = "Harsh", age = 24
. Output = Hello Harsh, you are 24 years old.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;
    string name;

    cout << "Name = ";
    cin >> name;

    cout << "Age = ";
    cin >> age;

    cout << "Hello " << name << ", you are " << age << " years old." << "\n";

    return 0;
}    
#------------------------------------------------------------------------------------------------------------------------------#

3. Take two nos. from user and swap them 

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b, temp;
    temp = a;

    cout << "Enter first no = ";
    cin >> a;

    cout << "Enter second no = ";
    cin >> b;
    temp = a;
    a = b;
    b = temp;

    cout << "So after swap : " << a << " and " << b << "\n";
    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#

4. Take length breadth of a rectangle and print the area of the rectangle.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int length, breadth, area;

    cout << "Enter length of rectangle = ";
    cin >> length;

    cout << "Enter breadth of rectangle  = ";
    cin >> breadth;

    area = length * breadth ;

    cout << "The area of rectangle is : " << area << "\n";
    return 0;
}
The output will be 4.

#------------------------------------------------------------------------------------------------------------------------------#

5. Take length and breadth of a rectangle and print its perimeter.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int length, breadth, perimeter;

    cout << "Enter length of rectangle = ";
    cin >> length;

    cout << "Enter breadth of rectangle  = ";
    cin >> breadth;

    perimeter = 2 * (length * breadth) ;

    cout << "The perimeter of rectangle is : " << area << "\n";
    return 0;
}
The output will be 8.

#------------------------------------------------------------------------------------------------------------------------------#

6. Take two nos. as input and print their sum.

#include <iostream>
#include <string>
using namespace std;

int main() {
    int a, b, sum;

    cout << "Enter first no  = ";
    cin >> a;

    cout << "Enter second no  = ";
    cin >> b;

    sum = a+b ;

    cout << "The sum of both nos. is : " << sum << "\n";
    return 0;
}
The output will be 4.

#------------------------------------------------------------------------------------------------------------------------------#

7. Take radius as input and print area of circle.


#include <iostream>
#include <string>
using namespace std;

int main() {
    float a, area;

    cout << "Enter radius of circle  = ";
    cin >> a;


    area = 3.14 * (a*a) ;

    cout << "The area of circle is : " << area << "\n";
    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#

8. Take temperature in Celsius and convert it into Fahrenheit.

FORMULA : F = (C x 9/5) + 32 

#include <iostream>
#include <string>
using namespace std;

int main() {
    float temp, f;

    cout << "Enter Temperature in   = ";
    cin >> temp;

    f = (temp * 9/5) + 32 ;

    cout << "The Temperature in Fahrenheit is : " << f << "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

9. Take salary as input and increase it by ₹5000 using assignment operators 

#include <iostream>
#include <string>
using namespace std;

int main() {
    float salary;

    cout << "Enter your current salary  = ";
    cin >> salary;

    salary += 5000;

    cout << "The Final salary is : " << salary << "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

10. Take a character as input and print its ASCII value.

#include <iostream>
#include <string>
using namespace std;

int main() {
    char ch;
    int result;
    
    cout << "Enter your character  = ";
    cin >> ch;

    result = int(ch);

    cout << "The ASCII Value is : " << result << "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#


