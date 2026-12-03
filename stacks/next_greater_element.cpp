
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

vector<int> nextGreaterElement(vector<int>& arr) {
    int n = arr.size();

    vector<int> ans(n, -1);
    stack<int> s;

    for (int i = n - 1; i >= 0; i--) {

        // Remove elements smaller than or equal to current
        while (!s.empty() && s.top() <= arr[i]) {
            s.pop();
        }

        // Top element is the next greater element
        if (!s.empty()) {
            ans[i] = s.top();
        }

        // Push current element
        s.push(arr[i]);
    }

    return ans;
}

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Invalid array size!\n";
        return 0;
    }

    vector<int> arr(n);

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> ans = nextGreaterElement(arr);

    cout << "Next Greater Elements: ";

    for (int num : ans) {
        cout << num << " ";
    }

    cout << endl;

    return 0;
}
