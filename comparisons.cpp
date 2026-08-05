/*
 * ============================================================
 *  03_Boolean_Comparisons / comparisons.cpp
 * ============================================================
 *  GOAL:
 *  Show how relational operators (==, !=, <, >, <=, >=) always
 *  produce a bool result, including comparisons between
 *  different numeric types, strings, and chained comparisons.
 * ============================================================
 */

#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << boolalpha;

    cout << "===== 1. Basic relational operators =====" << endl;
    int a = 10, b = 20;
    cout << "a == b : " << (a == b) << endl;
    cout << "a != b : " << (a != b) << endl;
    cout << "a <  b : " << (a <  b) << endl;
    cout << "a >  b : " << (a >  b) << endl;
    cout << "a <= b : " << (a <= b) << endl;
    cout << "a >= b : " << (a >= b) << endl;

    cout << "\n===== 2. Comparing floating point numbers =====" << endl;
    double x = 0.1 + 0.2;
    double y = 0.3;
    cout << "0.1 + 0.2 == 0.3 ? " << (x == y) << endl;
    // Floating point numbers lose precision, so direct equality
    // is unreliable. Use an epsilon-based comparison instead:
    const double EPSILON = 1e-9;
    bool nearlyEqual = (x > y - EPSILON) && (x < y + EPSILON);
    cout << "nearlyEqual(0.1+0.2, 0.3) with epsilon = " << nearlyEqual << endl;

    cout << "\n===== 3. Comparing strings =====" << endl;
    string name1 = "Cynoza";
    string name2 = "cynoza";
    cout << "\"Cynoza\" == \"cynoza\" ? " << (name1 == name2) << endl;
    cout << "\"Cynoza\" <  \"cynoza\" ? " << (name1 <  name2) << endl;
    // String comparison is lexicographic and case-sensitive:
    // uppercase letters have smaller ASCII codes than lowercase.

    cout << "\n===== 4. Comparing characters =====" << endl;
    char c1 = 'A';
    char c2 = 'a';
    cout << "'A' == 'a' ? " << (c1 == c2) << endl;
    cout << "(int)'A' = " << (int)c1 << ", (int)'a' = " << (int)c2 << endl;

    cout << "\n===== 5. Chained comparisons pitfall =====" << endl;
    int age = 25;
    // WRONG in C++ (unlike Python): this does NOT check "18 <= age <= 65"
    bool wrongChain = (18 <= age <= 65);
    // It actually evaluates left to right: (18 <= age) first -> true (1)
    // then (true <= 65) -> (1 <= 65) -> true. This can silently give
    // a misleading "true" even for out-of-range values. Try age = 100:
    int age2 = 100;
    bool wrongChain2 = (18 <= age2 <= 65);
    cout << "18 <= age  <= 65  (age=25)  = " << wrongChain  << endl;
    cout << "18 <= age2 <= 65  (age2=100) = " << wrongChain2
         << "  <-- WRONG! age2=100 is NOT between 18 and 65" << endl;

    // CORRECT way: combine two separate comparisons with &&
    bool correctChain = (age2 >= 18) && (age2 <= 65);
    cout << "(age2 >= 18) && (age2 <= 65) = " << correctChain
         << "  <-- Correct" << endl;

    cout << "\n===== 6. Comparisons return real booleans =====" << endl;
    bool isAdult = (age >= 18);
    cout << "isAdult = " << isAdult << endl;
    cout << "typeof result stored directly in a bool variable." << endl;

    cout << "\nEnd of Boolean Comparisons demo." << endl;
    return 0;
}

/*
 * KEY TAKEAWAYS
 * -------------
 * 1. Every relational operator (==, !=, <, >, <=, >=) evaluates
 *    to a bool.
 * 2. Never compare floating-point numbers with == directly; use
 *    an epsilon tolerance.
 * 3. String/char comparisons are lexicographic and case-sensitive.
 * 4. C++ does NOT support Python-style chained comparisons
 *    (18 <= age <= 65) the way you might expect -- always use
 *    && to combine two separate comparisons.
 */
