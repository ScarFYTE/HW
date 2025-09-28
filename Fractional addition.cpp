#include<iostream>
#include<numeric>
using namespace std;

int main(){
    int n1, n2, N, D;
    int d1, d2;
    char choice;
    
    cout << "Enter the Numerator of First : ";
    cin >> n1;
    
    cout << "Enter the denominator of First : ";
    cin >> d1;
    
    cout << "Enter the Numerator of Second : ";
    cin >> n2;
    
    cout << "Enter the denominator of Second : ";
    cin >> d2;

    cout << "Enter an Operation to perform (+, -, *, /) : ";
    cin >> choice;

    switch (choice)
    {
    case '+':
        N = n1 * d2 + n2 * d1;
        D = d1 * d2;
        break;
    case '-':
        N = n1 * d2 - n2 * d1;
        D = d1 * d2;
        break;
    case '*':
        N = n1 * n2;
        D = d1 * d2;
        break;
    case '/':
        N = n1 * d2;
        D = d1 * n2;
        break;
    default:
        cout << "Invalid Operation";
        return 1;
    }
    int common = gcd(N, D);
    N = N / common;
    D = D / common;

    if (D < 0) {
        N = -N;
        D = -D;
    }

    if (D == 1) {
        cout << "Ans = " << N;
    } else {
        cout << "Ans = " << N << "/" << D;
    }

    return 0;
}