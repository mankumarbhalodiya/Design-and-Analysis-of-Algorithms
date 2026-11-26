#include <iostream>
#include <algorithm>
using namespace std;

long long Karatsuba(long long x, long long y)
{
    if (x < 10 || y < 10)
        return x * y;

    int n = max(to_string(x).length(), to_string(y).length());
    int m = n / 2;

    long long p = 1;
    for (int i = 0; i < m; i++)
        p *= 10;

    long long a = x / p;
    long long b = x % p;
    long long c = y / p;
    long long d = y % p;

    long long ac = Karatsuba(a, c);
    long long bd = Karatsuba(b, d);
    long long abcd = Karatsuba(a + b, c + d);

    return ac * p * p + (abcd - ac - bd) * p + bd;
}

int main()
{
    long long a, b;

    cin >> a >> b;

    cout << "Addition: " << a + b << endl;
    cout << "Subtraction: " << a - b << endl;
    cout << "Multiplication: " << a * b << endl;
    cout << "Division: " << a / b << endl;
    cout << "Modulus: " << a % b << endl;
    cout << "Maximum: " << max(a, b) << endl;
    cout << "Karatsuba: " << Karatsuba(a, b) << endl;

    return 0;
}