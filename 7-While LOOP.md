#------------------------------------------------------------------------------------------------------------------------------#
##                                           TOPICS covered in this file are:                                                 ##
#------------------------------------------------------------------------------------------------------------------------------#

- While loops

#------------------------------------------------------------------------------------------------------------------------------#
#------------------------------------------------------------------------------------------------------------------------------#

# While Loops: While loop ka use tab karte hain jab hume koi kaam tab tak repeat karna ho jab tak ek condition true hai.

# Syntax:
while (condition) {
    // code
}

#------------------------------------------------------------------------------------------------------------------------------#
# Iska flow:

                        Condition check
                            ↓
                        true?
                        ↙    ↘
                        Yes     No
                        ↓        ↓
                        Code     Stop
                        ↓
                        Condition dobara check

#------------------------------------------------------------------------------------------------------------------------------#
# Example: Maan lo hume 1 se 5 tak print karna hai:

#include <iostream>
using namespace std;

int main() {

    int i = 1;

    while (i <= 5) {
        cout << i << "\n";
        i++;
    }

    return 0;
}

#------------------------------------------------------------------------------------------------------------------------------#
# Step-by-step kya hoga?

Starting: i = 1
======================================
**1st time:

i <= 5
1 <= 5 → TRUE

→ 1 print hoga
→ i++ → i becomes 2
======================================
**2nd time:

2 <= 5 → TRUE

→ 2 print
→ i = 3

Aise hi:

1
2
3
4
5

Jab: i = 6 hoga:

6 <= 5 → FALSE

→ loop stop.

#------------------------------------------------------------------------------------------------------------------------------#
# 🔥 While loop mein 3 important cheezein:

1. Initialization
int i = 1;

Starting value.
#---------------------------------------------------------------
2. Condition
while (i <= 5)

Jab tak ye true hai, loop chalega.
#---------------------------------------------------------------
3. Update
i++;

Ye bahut important hai. Agar update nahi karoge:

int i = 1;

while (i <= 5) {
    cout << i;
}

--->> i hamesha 1 hi rahega.

**Condition: 1 <= 5 → TRUE

baar-baar true rahegi → infinite loop. ♾️

#------------------------------------------------------------------------------------------------------------------------------#
# for vs while ek line mein:

# For loop: 
for (initialization; condition; update)

-->> Teeno cheezein ek hi line mein.

# While loop:
initialization;

while (condition) {
    code;
    update;
}

Initialization aur update alag likhte hain.
#---------------------------------------------------------------
🧠 Ekdum simple trick

Question padhte waqt khud se poochna:
# "Mujhe pata hai kitni/range mein baar loop chalana hai?"

Haan → for usually best
for (int i = 1; i <= n; i++)

# Nahi, bas ek condition hai "jab tak ye hota rahe" → while usually best
while (condition)

#------------------------------------------------------------------------------------------------------------------------------#
# So tumhare liye simple rule:
While = "jab tak condition true hai, kaam karte raho."


#------------------------------------------------------------------------------------------------------------------------------#
#                                                       Practice Questions 
#------------------------------------------------------------------------------------------------------------------------------#

1) Take a number N as input and print its reverse. 

#include <iostream>
using namespace std;

int main() {
int n, lastDigit, reverse = 0;

cout << "Enter the number : ";
cin >> n;

while (n > 0) {
    lastDigit = n % 10;
    reverse = reverse * 10 + lastDigit;
    n = n / 10;
}

cout << "The reverse of entered number is : " << reverse << "\n";
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

2) Take a number N as input and calculate the sum of its digits.

#include <iostream>
using namespace std;

int main() {
int n, lastDigit, sum = 0;

cout << "Enter the number : ";
cin >> n;

while (n > 0) {
    lastDigit = n % 10;
    sum += lastDigit;
    n = n / 10;
}

cout << "The sum of entered digits is : " << sum << "\n";
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

3) Take a number N as input and determine whether it is a Palindrome or not.

#include <iostream>
using namespace std;

int main() {
int n, original, lastDigit, reverse = 0;

cout << "Enter the number: ";
cin >> n;

original = n;

while (n > 0) {
    lastDigit = n % 10;
    reverse = reverse * 10 + lastDigit;
    n = n / 10;
}

cout << ((reverse == original) 
    ? "The given number is a PALINDROME."
    : "The given number is NOT a PALINDROME.");
return 0;
}
#------------------------------------------------------------------------------------------------------------------------------#

4) Take a number N as input and determine whether it is an ARMSTRONG number or not.


