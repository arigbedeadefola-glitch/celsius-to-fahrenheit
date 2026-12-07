#include <iostream>

using namespace std;

bool isPrime(int n) {
    if (n <= 1) {
        return false; // 0, 1, and negative numbers are not prime
    }
    if (n == 2) {
        return true; // 2 is the only even prime number
    }
    if (n % 2 == 0) {
        return false; // other even numbers are divisible by 2
    }

    // Only check odd divisors up to sqrt(n) using i * i <= n
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    if (isPrime(num)) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}
