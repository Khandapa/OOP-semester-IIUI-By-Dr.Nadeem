#include <iostream>
using namespace std;

class Stack {
    protected:
    enum { MAX = 5 };
	int l[MAX];
	int top;

public:
	Stack() : top(-1) {}

	void push(int data) {
		if (top == MAX - 1) {
			cout << "Stack overflow\n";
			return;
		}
        ++top;
		l[top] = data;
	}

	int pop() {
		if (top == -1) {
			cout << "Stack underflow\n";
			return;
		}
		return l[top--];
	}
};
class NewStack : public Stack {
public:
    void displayContent() {
        if (top == -1) {
            cout << "Stack is empty\n";
            return;
        }
        cout << "Stack elements: ";
        for (int i = 0; i <= top; ++i) {
            cout << l[i] << " ";
        }
        cout << endl;
    }
};
int main() {
    NewStack s;
    s.push(10);
    s.push(20); 
    s.push(30);
    s.displayContent();
    s.pop();
    s.displayContent();
    return 0;
}
