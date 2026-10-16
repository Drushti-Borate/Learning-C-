#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

-Number system in C++
-Taking Input 
-INPUT BUFFER & cin.ignore() IN C++
-endl vs \n 

#------------------------------------------------------------------------------------------------------------------------------#
#------------------------------------------------------------------------------------------------------------------------------#
#          NUMBER SYSTEMS IN C++
=========================================================

-A Number System is a way to represent numbers.

-There are 4 types of Number Systems:
+---------------+------+------------------+
| Number System | Base | Digits Used      |
+---------------+------+------------------+
| Decimal       | 10   | 0 - 9            |
| Binary        | 2    | 0, 1             |
| Octal         | 8    | 0 - 7            |
| Hexadecimal   | 16   | 0 - 9, A - F     |
+---------------+------+------------------+

=========================================================
1. DECIMAL (Base 10)
=========================================================

• Uses digits 0 to 9.
• It is the number system we use in daily life.

Examples:
10
25
100
255

=========================================================
2. BINARY (Base 2)
=========================================================

• Uses only two digits: 0 and 1.
• Computer understands only Binary.

Examples:
1010
1101
111111

Place Values:

Bit:        1    1    0    1
Power:      2³   2²   2¹   2⁰
Value:      8    4    2    1

Example:

1101₂

= (1×2³) + (1×2²) + (0×2¹) + (1×2⁰)
= 8 + 4 + 0 + 1
= 13

Therefore,

1101₂ = 13₁₀

=========================================================
3. OCTAL (Base 8)
=========================================================

• Uses digits 0 to 7.

Examples:
17
25
100

Example:

25₈

= (2×8¹) + (5×8⁰)
= 16 + 5
= 21

Therefore,

25₈ = 21₁₀

=========================================================
4. HEXADECIMAL (Base 16)
=========================================================

• Uses digits 0-9 and letters A-F.

A = 10
B = 11
C = 12
D = 13
E = 14
F = 15

Examples:
A
1F
2A
FF

Example:

2A₁₆

= (2×16¹) + (10×16⁰)
= 32 + 10
= 42

Therefore,

2A₁₆ = 42₁₀

=========================================================
NUMBER REPRESENTATION IN C
=========================================================

Decimal

int a = 25;

---------------------------------------

Octal (Starts with 0)

int a = 031;

031 (Octal) = 25 (Decimal)

---------------------------------------

Hexadecimal (Starts with 0x or 0X)

int a = 0x2A;

0x2A = 42

---------------------------------------

Binary (Supported by modern compilers)

int a = 0b1010;

0b1010 = 10

=========================================================
FORMAT SPECIFIERS
=========================================================

%d  -> Decimal
%o  -> Octal
%x  -> Hexadecimal (lowercase)
%X  -> Hexadecimal (uppercase)

Example:

int a = 26;

printf("%d", a);   // 26
printf("%o", a);   // 32
printf("%x", a);   // 1a
printf("%X", a);   // 1A

=========================================================
QUICK COMPARISON TABLE
=========================================================

Decimal   Binary   Octal   Hex
--------------------------------
0         0000     0       0
1         0001     1       1
2         0010     2       2
3         0011     3       3
4         0100     4       4
5         0101     5       5
6         0110     6       6
7         0111     7       7
8         1000     10      8
9         1001     11      9
10        1010     12      A
11        1011     13      B
12        1100     14      C
13        1101     15      D
14        1110     16      E
15        1111     17      F

=========================================================
IMPORTANT POINTS
=========================================================

✔ Decimal uses Base 10.
✔ Binary uses Base 2.
✔ Octal uses Base 8.
✔ Hexadecimal uses Base 16.
✔ Computer stores all data in Binary.
✔ In C:
   Decimal      → 25
   Octal        → 031
   Hexadecimal  → 0x2A
   Binary       → 0b1010 (modern compilers)

=========================================================
MEMORY TRICK
=========================================================

Decimal      → Base 10 → 0-9
Binary       → Base 2  → 0,1
Octal        → Base 8  → 0-7
Hexadecimal  → Base 16 → 0-9, A-F
=========================================================
#------------------------------------------------------------------------------------------------------------------------------#

# Taking Input:

-for taking input we use (cin) 
- cin says that if he sees the space then it stops taking input

-Example 1: 

#include <iostream>
using namespace std;
int main() {           
int val;
cout << "Enter a number: ";
cin >> val;
cout << "Value = " << val << "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#
-Example 2: 

#include <iostream>
using namespace std;
int main() {           
int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "sum = " << (a+b) << "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#
-Example 3: Taking input as name and age

#include <iostream>
#include <string>
using namespace std;
int main() {           
string name;
int age;

    cout << "Enter your name: ";
    cin >> name;
    cout << "Enter your age: ";
    cin >> age;    
    cout << "Hello " << name << ", you are " << age << " years old." <<   "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#
-Example 4: Taking input as full name and age

#include <iostream>
#include <string>
using namespace std;
int main() {           
string name;
int age;
    cout << "Enter your name: ";
    getline(cin, name);           ------->>  # getline is used so that full name is printed using space.
    cout << "Enter your age: ";
    cin >> age;    
    cout << "Hello " << name << ", you are " << age << " years old." <<   "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#
-Example 5: Now taking input age as first and then name so it doesn't ask for name it directly prints the whole sentence in that.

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
       
    cout << "Hello " << name << ", you are " << age << " years old." <<   "\n";
    return 0;
}
--->> This gives output as: Enter your age: 71
.                           Enter your name: Hello , you are 71 years old.

--->> So the back stage problem here is that cin >> ke baad Enter (\n) input buffer mein reh jaata hai. Jab getline() call hota hai, woh us pending \n ko read karke input ko empty maan leta hai.

# 🧠 Ek simple visual

User types:

71 + Enter

Input buffer:

┌────┬────┐
│ 71 │ \n │
└────┴────┘

cin >> age:

┌────┐
│ 71 │ → age
└────┘

Buffer mein bacha:
┌────┐
│ \n │
└────┘

Then:

getline(cin, name);

getline() buffer mein dekhta hai:

\n

→ "Enter mil gaya!"
→ line empty hai
→ name = ""

#------------------------------------------------------------------------------------------------------------------------------#
--->> so we will solve this issue by using this:

-Example:
#include <iostream>
#include <string>
using namespace std;

int main() {           
string name;
string name1;
int age;
    cout << "Enter your age: ";
    cin >> age; 
    cout << "Enter your name: ";
    getline(cin, name1);
    getline(cin, name);    
       
    cout << "Hello " << name << ", you are " << age << " years old." <<   "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#
--->> for more modern solution we can use cin.ignore()

-Example:

#include <iostream>
#include <string>
using namespace std;

int main() {           
string name;

int age;
    cout << "Enter your age: ";
    cin >> age; 
    cout << "Enter your name: ";
     cin.ignore();   
    getline(cin, name);    
    
    cout << "Hello " << name << ", you are " << age << " years old." <<   "\n";
    return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

=========================================================
         INPUT BUFFER & cin.ignore() IN C++
=========================================================

What is an Input Buffer?

• Input Buffer is a temporary memory where keyboard input is stored before being read by the program.

Flow:

Keyboard
   ↓
+------------------+
|   Input Buffer   |
+------------------+
   ↓
cin / getline()

=========================================================
PROBLEM
=========================================================

Example:

int age;
string name;

cin >> age;
getline(cin, name);

Input:

21⏎

# (⏎ means Enter key or '\n')

=========================================================
WHAT HAPPENS?
=========================================================

When you type: 21⏎

Buffer stores:

+----------------+
| 2 | 1 | \n |
+----------------+

Step 1:

cin >> age;

• Reads only 21
• Stores age = 21
• Leaves '\n' (newline) inside the buffer

Buffer after cin:

+------+
| \n |
+------+

Step 2:

getline(cin, name);

getline() checks the buffer.

It immediately finds '\n'.

'\n' means End of Line.

So getline() stops immediately.

Result:

name = ""

Output:

Hello , you are 21 years old.

=========================================================
WHY DOES THIS HAPPEN?
=========================================================

cin >>

✔ Reads only one word/value.
✔ Stops when it finds:
   - Space
   - Tab
   - Newline (\n)
✔ Leaves the delimiter in the buffer.

getline()

✔ Reads the entire line.
✔ Stops when it finds '\n'.
✔ Removes '\n' from the buffer.

=========================================================
SOLUTION
=========================================================

Use:

cin.ignore();

Example:

cin >> age;
cin.ignore();        // Removes leftover '\n'
getline(cin, name);

Now Buffer becomes:

(empty)

getline() waits for user input.

Input:

Drushti⏎

Output:

Hello Drushti, you are 21 years old.

=========================================================
MEMORY TRICK
=========================================================

cin >>

✔ Reads one token
✔ Leaves '\n' in the buffer

getline()

✔ Reads the whole line
✔ Removes '\n' from the buffer

Before getline(), Always use:  cin.ignore();

when cin >> was used before it.

=========================================================
INTERVIEW QUESTION
=========================================================

Q. Why do we use cin.ignore() before getline()?

Answer:
Because cin >> leaves the newline character ('\n') inside the input buffer. getline() reads that newline immediately and returns an empty string. cin.ignore()
removes the leftover newline, allowing getline() to accept the actual user input.

=========================================================

# endl   VS    \n

1) \n : this is used to make space 

-Example:
#include <iostream>
using namespace std;
int main() {           
int age;
int a = 10, b = 5;
    cout << a << "\n" << b << "\n";   
    return 0;
}

2) endl : This takes the next line.

-Example:
#include <iostream>
using namespace std;
int main() {           
int age;
int a = 10, b = 5;
    cout << a << endl << b << "\n";   
    return 0;
}

/*=========================================================
                    endl vs \n  (C++ Notes)
===========================================================

Both `endl` and `\n` are used to print the next line, but they are NOT exactly the same.

-----------------------------------------------------------
1) \n (New Line Character)
-----------------------------------------------------------

Definition:
------------
`\n` is an escape sequence (newline character).

Work:
------
✔ Moves the cursor to the next line.
✔ Does NOT flush the output buffer.
✔ Faster than `endl`.

Syntax:
--------
cout << "Hello\n";
cout << "World";

Output:
--------
Hello
World

-----------------------------------------------------------
2) endl (End Line)
-----------------------------------------------------------

Definition:
------------
`endl` is a stream manipulator provided by C++.

Work:
------
✔ Moves the cursor to the next line.
✔ Flushes (clears) the output buffer immediately.
✔ Slower than `\n`.

Syntax:
--------
cout << "Hello" << endl;
cout << "World";

Output:
--------
Hello
World

===========================================================
What is Output Buffer?
===========================================================

When we use `cout`, the output is NOT sent directly to the screen.

It is first stored in a temporary memory called the OUTPUT BUFFER.

Flow:

Program
   |
   v
Output Buffer (Temporary Memory)
   |
   v
Computer Screen

Reason:
-------
Buffering improves performance because the computer doesn't write to the screen after every single output.

===========================================================
What is Buffer Flush?
===========================================================

Flush means: "Empty the output buffer and immediately display everything on the screen."

Normally the buffer is flushed when:

1. Program ends
2. Buffer becomes full
3. `endl` is used
4. `flush` is used

===========================================================
Example
===========================================================

# Without endl

cout << "Loading...";

Output: May stay inside the buffer for a short time.
-------

# With endl

cout << "Loading..." << endl;

Output: Displayed immediately because `endl` flushes the buffer.
-------

===========================================================
Performance Difference
===========================================================

Using \n

for(int i=1; i<=100000; i++)
{
    cout << i << "\n";
}

✔ Faster
✔ Recommended


Using endl

for(int i=1; i<=100000; i++)
{
    cout << i << endl;
}

✘ Slower
Reason:
Every `endl` flushes the buffer.

===========================================================
When Should We Use Them?
===========================================================

Use `\n`
---------
✔ Normal programs
✔ Competitive Programming
✔ Large amount of output
✔ Better performance

Use `endl`
-----------
✔ When output should appear immediately
✔ Debugging
✔ Before taking user input (if immediate display is needed)

===========================================================
Interview Difference
===========================================================

| \n                           | endl                         |
|-----------------------------|------------------------------|
| Newline character           | Stream manipulator           |
| Moves to next line          | Moves to next line           |
| Doesn't flush buffer        | Flushes buffer               |
| Faster                      | Slower                       |
| Mostly used                 | Used when immediate output is required |

===========================================================
Easy Trick to Remember
===========================================================

\n = Next Line

endl = End Line + Flush Buffer

So, endl = \n + flush()

===========================================================
Important Interview Point
===========================================================

`endl` internally performs two operations:

1. Inserts a newline character.
2. Calls `flush()` to empty the output buffer.

That is why `endl` is slower than `\n`.

===========================================================