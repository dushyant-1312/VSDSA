#include <iostream>
using namespace std;

// Recursive approach
int factorialRecursive(int n) {
    if (n <= 1)
        return 1;
    return n * factorialRecursive(n - 1);
}

// Iterative approach
int factorialIterative(int n) {
    int result = 1;
    for (int i = 2; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    int num;
    
    cout << "Enter a number: ";
    cin >> num;
    
    if (num < 0) {
        cout << "Factorial is not defined for negative numbers!" << endl;
        return 0;
    }
    
    cout << "Factorial of " << num << " (Recursive): " << factorialRecursive(num) << endl;
    cout << "Factorial of " << num << " (Iterative): " << factorialIterative(num) << endl;
    
    return 0;
}
