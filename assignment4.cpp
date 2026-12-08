i#include <iostream>

bool isPrime(long long n) {
    if (n < 2) return false;
    if (n < 4) return true;                  // 2 and 3
    if (n % 2 == 0 || n % 3 == 0) return false;

    // Remaining primes have the form 6k - 1 or 6k + 1
    for (long long i = 5; i <= n / i; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

int main() {
    long long n;
    std::cout << "Enter a number: ";

    if (!(std::cin >> n)) {
        std::cout << "Invalid input.\n";
        return 1;
    }

    std::cout << n << (isPrime(n) ? " is a prime number.\n"
                                  : " is not a prime number.\n");
    return 0;
}