
#include <iostream>
using namespace std;


// ==========================================
// 1. CORRECT: VOID FUNCTION
// ==========================================

void fun1(int n)
{
    if (n == 0)
        return;  
        // CORRECT:
        // void does not return any value.
        // return; simply terminates the function.

    fun1(n / 2);

    cout << n % 2;

    // No return statement is required here.
    // When execution reaches '}', the function
    // automatically terminates.
}


// ==========================================
// 2. INCORRECT: INT FUNCTION
// ==========================================

int fun2(int n)
{
    if (n == 0)
        return 0;  
        // CORRECT:
        // Returns an integer when n == 0.

    fun2(n / 2);

    cout << n % 2;

    // ERROR:
    // When n != 0, execution reaches the closing
    // brace without returning an integer.
    //
    // int functions must return an integer value
    // on every path that completes normally.
}


// ==========================================
// 3. CORRECT: INT FUNCTION
// ==========================================

int fun3(int n)
{
    if (n == 0)
        return 0;

    fun3(n / 2);

    cout << n % 2;

    return 0;
    // CORRECT:
    // Returns an integer after printing.
    // However, this return value is not useful
    // because the caller does not use it.
}


// ==========================================
// DRIVER CODE
// ==========================================

int main()
{
    cout << "Void function: ";
    fun1(21);

    cout << "\nInt function: ";
    fun3(21);

    return 0;
}

//for a function call in recursion without return automatically terminate without going back to next call 
