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

// Digits of a number

// Que 3 Take a +ve integer as input & print how many digit it has. Use a loop.

#include <iostream>
using namespace std;

int main() {
    int n, count = 0;
    cout << "Enter a number: ";
    cin >> n;

    while (n > 0){
        n = n / 10;
        count++;
    }
    cout << "Number of digits = " << count;

    return 0;
}

// Que 4 Take a +ve integer as input & print sum of digit it has. Use a loop.

#include <iostream>
using namespace std;

int main() {
    int n, rem, sum = 0;
    cout << "Enter a number: ";
    cin >> n;

    while (n > 0){
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }
    cout << "Sum of digits = " << sum;

    return 0;
}

// Que 5 Take a +ve integer as input & print its reverse.

#include <iostream>
using namespace std;

int main() {
    int n, rem, rev = 0;
    cout << "Enter a number: ";
    cin >> n;

    while (n > 0){
        rem = n % 10;
        rev = rev*10 + rem;
        n = n / 10;
    }
    cout << "Reverse of the number = " << rev;

    return 0;
}

// Que 6 Take a +ve integer as input & print its Factorial.

#include <iostream>
using namespace std;

int main() {
    int n;
    long long fact = 1;
    cout << "Enter a number: ";
    cin >> n;

    while (n > 0){
        fact = fact*n;
        n--;
    }
    cout << "Factorial of the number = " << fact;

    return 0;
}

// Que 7 Sum of Alternating Series

#include <iostream>
using namespace std;

int main() {
    int n, i= 1, sum = 0;
    cout << "Enter the number of terms: ";
    cin >> n;

    while (i <= n){
        if(i % 2 == 0)
            sum = sum - i;
        else
            sum = sum + i;
        i++;
    }
    cout << "Sum of series = " << sum;

    return 0;
}

