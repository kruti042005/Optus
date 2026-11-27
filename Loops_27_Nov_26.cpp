#include <iostream>
using namespace std;
int main() {
    char ch;
    cout << "Enter a Character: ";
    cin >> ch;
    if(ch == 'A'){
        cout << "Correct Character"; 
    }
    else
        cout << "Wrong Character";
    
    return 0;
}

int main()
{
    int a = 5;
    if (a > 10);
    {
        cout << "Big ";
    }
    cout << "Small";

    return 0;
}

int main()
{
    int i;
    for(i = 1; i <= 5; i++)
        cout << i << " + " << "5 = " << i + 5 << endl;

    for(i = 1; 2*i <= 100; i++)
        cout << 2*i << endl;

    for(i = 0; 2*i+1 <= 100; i++)
        cout << 2*i+1 << endl;

    for (i = 1; i <= 10; i++)
        cout << 19 << " x " << i << " = " << 19*i << endl;

    int a = 1;
    int d = 2;
    int n;

    cout << "Enter Value of n: ";
    cin >> n;
    int x;
    for (x = 0; x < n; x++)
        cout << a + x * d << " ";

    int a, r, n;
    int x;
    cout << "Enter A: ";
    cin >> a;
    cout << "Enter R: ";
    cin >> r;
    cout << "Enter n: ";
    cin >> n;

    int term = a;
    
    for (x = 0; x < n; x++){
        cout << term << " ";
        term = term * r;
    }
    cout << endl;



  
    int n = 1;
    while(n<=10){
        cout << n << endl;
        n++;
    }

    return 0;
}
