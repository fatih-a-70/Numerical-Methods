#include <bits/stdc++.h>
using namespace std;

double f(double x)
{
    return pow(x, 5) + 4 * pow(x, 4) + 1;
}

double f_prime(double x)
{
    return 5 * pow(x, 4) + 16 * pow(x, 3);
}

double f_double_prime(double x)
{
    return 20 * pow(x, 3) + 48 * pow(x, 2);
}

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int test;
    cin >> test;

    for (int t = 1; t <= test; t++)
    {
        cout << "Testcase: " << t << endl;

        int n;
        double a, b, X;

        cin >> n;
        cin >> a >> b;
        cin >> X;

        double h = (b - a) / (n - 1);

        vector<double> x(n), y(n);
        for (int i = 0; i < n; i++)
        {
            x[i] = a + i * h;
            y[i] = f(x[i]);
        }

        vector<vector<double>> diff(n);
        diff[0] = y;

        for (int i = 1; i < n; i++)
        {
            diff[i].resize(n - i);
            for (int j = 0; j < n - i; j++)
                diff[i][j] = diff[i - 1][j + 1] - diff[i - 1][j];
        }

        cout << fixed << setprecision(6);
        cout << "Forward Difference Table\n\n";

        for (int col = 0; col < n; col++)
        {
            for (int row = 0; row <= col; row++)
                cout << setw(14) << diff[row][col - row];
            cout << "\n";
        }

        double u = (X - x[0]) / h;

        double dy_dx = 0.0;
        dy_dx += diff[1][0];
        if (n >= 3)
            dy_dx += ((2 * u - 1) / 2.0) * diff[2][0];
        if (n >= 4)
            dy_dx += ((3 * u * u - 6 * u + 2) / 6.0) * diff[3][0];
        if (n >= 5)
            dy_dx += ((4 * u * u * u - 18 * u * u + 22 * u - 6) / 24.0) * diff[4][0];
        dy_dx /= h;

        double d2y_dx2 = 0.0;
        if (n >= 3)
            d2y_dx2 += diff[2][0];
        if (n >= 4)
            d2y_dx2 += (u - 1) * diff[3][0];
        if (n >= 5)
            d2y_dx2 += ((6 * u * u - 6 * u - 1) / 12.0) * diff[4][0];
        d2y_dx2 /= (h * h);

        double exact1 = f_prime(X);
        double exact2 = f_double_prime(X);

        cout << "\nNumerical f'(x)  = " << dy_dx << "\n";
        cout << "Exact f'(x)      = " << exact1 << "\n";
        cout << "Numerical f''(x) = " << d2y_dx2 << "\n";
        cout << "Exact f''(x)     = " << exact2 << "\n";

        cout << "Error f'(x)  (%) = " << fabs((exact1 - dy_dx) / exact1) * 100 << "\n";
        cout << "Error f''(x) (%) = " << fabs((exact2 - d2y_dx2) / exact2) * 100 << "\n";
    }

    return 0;
}
