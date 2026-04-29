#include <iostream>
#define MAXSIZE 5

class Stack {
private:
    int arr[MAXSIZE];
    int top;

public:
    Stack() : top(-1) {}

    void push(int data) {
        if (top < MAXSIZE - 1) {
            arr[++top] = data;
        } else {
            std::cout << "Stack overflow\n";
        }
    }

    void pop() {
        if (top >= 0) {
            top--;
        } else {
            std::cout << "Stack underflow\n";
        }
    }

    void display() const {
        if (top == -1) {
            std::cout << "Stack is empty\n";
            return;
        }
        std::cout << "Stack contents: ";
        for (int i = 0; i <= top; ++i) {
            std::cout << arr[i] << " ";
        }
        std::cout << std::endl;
    }
};

int main() {
    Stack s;
    s.push(12);
    s.push(13);
    s.pop();
    s.display();
    return 0;
}
/*output:
12
*/
