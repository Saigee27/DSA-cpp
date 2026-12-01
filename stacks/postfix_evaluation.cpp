
#include <iostream>
#include <stack>
#include <sstream>
#include <string>
using namespace std;

int evaluatePostfix(string expression) {
    stack<int> s;
    stringstream ss(expression);
    string token;

    while (ss >> token) {

        // Check if token is a number
        if (token != "+" && token != "-" &&
            token != "*" && token != "/") {

            s.push(stoi(token));
        }

        else {
            if (s.size() < 2) {
                throw runtime_error("Invalid postfix expression!");
            }

            int b = s.top();
            s.pop();

            int a = s.top();
            s.pop();

            int result;

            if (token == "+")
                result = a + b;

            else if (token == "-")
                result = a - b;

            else if (token == "*")
                result = a * b;

            else {
                if (b == 0) {
                    throw runtime_error("Division by zero!");
                }
                result = a / b;
            }

            s.push(result);
        }
    }

    if (s.size() != 1) {
        throw runtime_error("Invalid postfix expression!");
    }

    return s.top();
}

int main() {
    string expression;

    cout << "Enter postfix expression (space-separated): ";
    getline(cin, expression);

    try {
        int result = evaluatePostfix(expression);
        cout << "Result: " << result << endl;
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
