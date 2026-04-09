#include <iostream>
#include <limits>

unsigned long long factorial(unsigned int n) {
    unsigned long long result = 1;
    for (unsigned int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int main() {
    unsigned int n;
    std::cout << "Enter a non-negative integer: ";
    if (!(std::cin >> n)) return 0;

    std::cout << n << "! = " << factorial(n) << "\n";
    return 0;
}
