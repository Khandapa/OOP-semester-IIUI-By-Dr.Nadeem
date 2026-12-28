#include <iostream>
#include <cstdlib>
using namespace std;
////////////////////////////////////////////////////////////////
class Stack
{
protected:                   //NOTE: can't be private
    enum { MAX = 3 };        //size of stack array
    int st[MAX];             //stack: array of integers
    int top;                 //index to top of stack
public:
    Stack()                  //constructor
    { top = -1; }
    void push(int var)       //put number on stack
    { st[++top] = var; }
    int pop()                //take number off stack
    { return st[top--]; }
};
////////////////////////////////////////////////////////////////
class Stack2 : public Stack
{
public:
    void push(int var)         //put number on stack
    {
        if (top >= MAX - 1)  //error if stack full
        { cout << "\nError: stack is full"; exit(1); }
        Stack::push(var);    //call push() in Stack class
    }
    int pop()                  //take number off stack
    {
        if (top < 0)         //error if stack empty
        { cout << "\nError: stack is empty\n"; exit(1); }
        return Stack::pop(); //call pop() in Stack class
    }
};

struct Pair { int x; int y; };

class pairStack : public Stack2
{
public:
    void push(Pair p) {
        Stack2::push(p.x);
        Stack2::push(p.y);
    }
    Pair pop() {
        Pair p;
        p.y = Stack2::pop();
        p.x = Stack2::pop();
        return p;
    }
};

int main()
{
    pairStack s1;
    Pair p1, p2;
    p1.x = 10;
    p1.y = 20;

    s1.push(p1);
    p2 = s1.pop();

    cout << "Popped pair: (" << p2.x << ", " << p2.y << ")" << endl;
    return 0;
}