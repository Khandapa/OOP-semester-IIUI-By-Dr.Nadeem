#include <iostream>
#include <typeinfo>
using namespace std;

#define MAX 80

class Token {
public:
    virtual ~Token() {}
    virtual float getNumber() = 0;
    virtual char getOperator() = 0;
};

class Operator : public Token {
private:
    char oper;
public:
    Operator(char op) {
        oper = op;
    }
    char getOperator() {
        return oper;
    }
    float getNumber() {
        return 0.0f;
    }
};

class Number : public Token {
private:
    float fnum;
public:
    Number(float num) {
        fnum = num;
    }
    float getNumber() {
        return fnum;
    }
    char getOperator() {
        return '\0';
    }
};

class Stack {
private:
    Token* atoken[MAX];
    int top;
public:
    Stack() {
        top = 0;
    }
    void push(Token* tok) {
        if (top >= MAX - 1) {
            cout << "Stack overflow!" << endl;
            return;
        }
        atoken[++top] = tok;
    }
    Token* pop() {
        if (top == 0) {
            cout << "Stack underflow!" << endl;
            return 0;
        }
        return atoken[top--];
    }
    int gettop() {
        return top;
    }
};

int main() {
    Stack s;

    s.push(new Number(3.14159f));
    s.push(new Operator('/'));
    s.push(new Number(2.0f));
    s.push(new Operator('+'));
    s.push(new Number(1.123f));
    s.push(new Operator('*'));

    cout << "--- Stack Items (LIFO) ---" << endl;
    while (s.gettop() > 0) {
        Token* t = s.pop();
        if (t == 0) break;

        if (typeid(*t) == typeid(Number)) {
            cout << "Number: " << t->getNumber() << endl;
        }
        else if (typeid(*t) == typeid(Operator)) {
            cout << "Operator: " << t->getOperator() << endl;
        }

        delete t;
    }

    return 0;
}