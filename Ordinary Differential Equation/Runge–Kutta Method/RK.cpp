#include <bits/stdc++.h>
using namespace std;

double f(double x, double y)
{
    return (x - y) / 2.0;
}

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    double x0, y0, xn, h;
    cin >> x0 >> y0;
    cin >> xn;
    cin >> h;

    double x = x0;
    double y = y0;

    int n = (xn - x0) / h;

    for (int i = 0; i < n; i++)
    {
        double k1 = h * f(x, y);
        double k2 = h * f(x + h / 2.0, y + k1 / 2.0);
        double k3 = h * f(x + h / 2.0, y + k2 / 2.0);
        double k4 = h * f(x + h, y + k3);

        y = y + (k1 + 2*k2 + 2*k3 + k4) / 6.0;
        x = x + h;
    }

    cout << fixed << setprecision(5);
    cout << "Initial x0: " << x0 << endl;
    cout << "Initial y0: " << y0 << endl;
    cout << "Final x: " << xn << endl;
    cout << "Step h: " << h << endl;
    cout << "The value of y at x is: " << y << endl;

    return 0;
}
