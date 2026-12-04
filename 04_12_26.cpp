// Fibbonaci Numbers

#include <iostream>
using namespace std;
int main() {
    int a, b, c, n, i;
    a = 0;
    b = 1;
    cout << "Enter number of terms: ";
    cin >> n;
    for(i=1; i<=n; i++){
        c = a + b;
        cout << c << " ";
        a = b;
        b = c;  
    } 
    return 0;
}

// Exponents

#include <iostream>
using namespace std;
int main() {
    int a, b, prod, i;
    cout << "Enter number: ";
    cin >> a;
    cout << "Exponent: ";
    cin >> b;
    prod = 1;
    for (i=1; i<=b; i++){
        prod = prod * a;
    }
    cout << prod;
    return 0;
}


// Pattern Printing

#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}
// ---------------------------
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    int a = 1;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            cout << a << " ";
            a++;
        }
        cout << endl;
    }

    return 0;
}

// ---------------------------

// Pattern Printing

#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}

// ---------------------------
// Pattern Printing

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(char j = 'A'; j < 'A' + n; j++) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}
// ---------------------------

// Pattern Printing- right angle triangle

#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

    return 0;
}


// Reverse Pattern

#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter rows: ";
    cin >> n;

    for(int i = 1; i <= n; i++) {
        for(int j = i; j >= 1; j--) {
            cout << j << " ";
        }
        cout << endl;
    }

    return 0;
}
