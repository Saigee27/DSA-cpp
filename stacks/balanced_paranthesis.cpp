
#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

bool isBalanced(string expression) {
    stack<char> s;

    for (char ch : expression) {

        // Push opening brackets
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        }

        // Process closing brackets
        else if (ch == ')' || ch == '}' || ch == ']') {

            if (s.empty()) {
                return false;
            }

            char top = s.top();
            s.pop();

            if (!isMatching(top, ch)) {
                return false;
            }
        }
    }

    return s.empty();
}

int main() {
    string expression;

    cout << "Enter an expression: ";
    getline(cin, expression);

    if (isBalanced(expression)) {
        cout << "Expression is balanced!\n";
    }
    else {
        cout << "Expression is NOT balanced!\n";
    }

    return 0;
}
