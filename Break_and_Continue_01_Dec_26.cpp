// Que 1. Take a +ve integer n as input & print "Prime" or "Not Prime". Use the break statement to stop the loop as soon as a divisor is found

#include <iostream>
using namespace std;

int main() {
    int n, i;
    cout << "Enter the value: ";
    cin >> n;

    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            cout << "Not Prime";
            break;
        }
    }

    if (i == n) {
        cout << "Prime";
    }

    return 0;
}

// Que 2 Print all the odd numbers from 1 to 100 by skipping the even numbers with the continue statement.

#include <iostream>
using namespace std;

int main() {
    for (int i = 1; i <= 100; i++) {
        if (i % 2 == 0) {
            continue;
        }
        cout << i << " ";
    }

    return 0;
}

