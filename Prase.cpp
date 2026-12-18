// parse.cpp
// Evaluates arithmetic expressions composed of single-digit numbers
// using a char stack that stores both numeric values (0..9) and operators (+, -, *, /).

#include <iostream>
#include <cstring>   // For strlen()
#include <cstdlib>   // For exit()
using namespace std;

const int LEN = 80;  // Maximum length of input expression string
const int MAX = 40;  // Maximum capacity of the stack

////////////////////////////////////////////////////////////////
class Stack
{
private:
    char st[MAX];    // Stack storage: array of chars (holds values and operators)
    int top;         // Index of the current top element (0 means empty)

public:
    Stack()          // Constructor: initializes empty stack
    {
        top = 0;
    }

    void push(char var) // Push a char onto the stack
    {
        st[++top] = var;
    }

    char pop()       // Pop and return the top char from the stack
    {
        return st[top--];
    }

    int gettop()     // Return current top index (also acts as item count)
    {
        return top;
    }
};

////////////////////////////////////////////////////////////////
class express        // Expression parser and evaluator
{
private:
    Stack s;         // Stack used to order operands and operators by precedence
    char* pStr;      // Pointer to the input expression C-string
    int len;         // Length of the input expression

public:
    express(char* ptr) // Constructor: stores string pointer and computes length
    {
        pStr = ptr;
        len = strlen(pStr);
    }

    void parse();    // Scans expression and pushes values/operators according to precedence
    int solve();     // Reduces remaining stack items to a final integer result
};

//-------------------------------------------------------------
void express::parse() // Convert input characters into precedence-ordered stack items
{
    char ch;          // Current character being read from pStr
    char lastval;     // Most recently popped numeric value
    char lastop;      // Most recently popped operator

    for (int j = 0; j < len; j++) // Process each character left-to-right
    {
        ch = pStr[j];

        if (ch >= '0' && ch <= '9') // Single-digit operand
        {
            s.push(ch - '0'); // Convert ASCII digit to numeric value (0..9) and push
        }
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') // Operator
        {
            if (s.gettop() == 1) // First operator (only the first number is on stack)
            {
                s.push(ch);
            }
            else // At least one previous operator and operand already exist on stack
            {
                lastval = s.pop(); // Pop previous number
                lastop = s.pop();  // Pop previous operator

                // Higher-precedence current op (*, /) after lower-precedence op (+, -):
                // keep previous op/value on stack so * or / binds to the next number first.
                if ((ch == '*' || ch == '/') && (lastop == '+' || lastop == '-'))
                {
                    s.push(lastop);  // Restore previous operator
                    s.push(lastval); // Restore previous value
                }
                else // Equal or lower precedence: evaluate the pending operation now
                {
                    switch (lastop)
                    {
                    case '+': s.push(s.pop() + lastval); break;
                    case '-': s.push(s.pop() - lastval); break;
                    case '*': s.push(s.pop() * lastval); break;
                    case '/': s.push(s.pop() / lastval); break; // Integer division
                    default:
                        cout << "\nUnknown oper";
                        exit(1);
                    }
                }

                s.push(ch); // Push current operator onto the stack
            }
        }
        else // Any character other than 0-9 or +, -, *, /
        {
            cout << "\nUnknown input character";
            exit(1);
        }
    }
}

//-------------------------------------------------------------
int express::solve() // Evaluate remaining (value, operator, value, ...) pairs on stack
{
    char lastval;    // Right-hand operand of the current operation

    while (s.gettop() > 1) // Stop when only the final result remains
    {
        lastval = s.pop(); // Pop right operand

        switch (s.pop()) // Pop operator and apply to left operand (popped inside cases)
        {
        case '+': s.push(s.pop() + lastval); break;
        case '-': s.push(s.pop() - lastval); break;
        case '*': s.push(s.pop() * lastval); break;
        case '/': s.push(s.pop() / lastval); break;
        default:
            cout << "\nUnknown operator";
            exit(1);
        }
    }

    return int(s.pop()); // Return final evaluated answer
}

////////////////////////////////////////////////////////////////
int main()
{
    char ans;            // User choice to repeat ('y' or other)
    char str[LEN];       // Input buffer (avoiding shadowing std::string)

    cout << "\nEnter an arithmetic expression"
         << "\nof the form 2+3*4/3-2."
         << "\nNo number may have more than one digit."
         << "\nDon't use any spaces or parentheses.";

    do
    {
        cout << "\nEnter expression: ";
        cin >> str; // Read expression without spaces

        express* eptr = new express(str); // Dynamically allocate parser object
        eptr->parse();                    // Build precedence-adjusted stack
        cout << "\nThe numerical value is: "
             << eptr->solve();            // Compute and print final result
        delete eptr;                      // Free heap memory to avoid leaks

        cout << "\nDo another (Enter y or n)? ";
        cin >> ans;
    } while (ans == 'y');

    return 0;
}