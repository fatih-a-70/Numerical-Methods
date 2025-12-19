#include <bits/stdc++.h>
using namespace std;

double forward_interpolation(vector<double> &x, vector<double> &y, int n, double xn)
{
    vector<vector<double>> dif(n, vector<double>(n, 0));
    for (int i = 0; i < n; i++)
        dif[i][0] = y[i];

    for (int j = 1; j < n; j++)
        for (int i = 0; i < n - j; i++)
            dif[i][j] = dif[i + 1][j - 1] - dif[i][j - 1];

    cout << "Forward difference table:" << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n - i; j++)
            cout << setw(12) << dif[i][j];
        cout << endl;
    }
    cout << endl;

    double h = x[1] - x[0];
    double u = (xn - x[0]) / h;

    double res = y[0];
    double term = 1.0;
    double fact = 1.0;

    for (int i = 1; i < n; i++)
    {
        term *= (u - (i - 1));
        fact *= i;
        res += (term * dif[0][i]) / fact;
    }
    return res;
}

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    cout << fixed << setprecision(3);

    int t;
    cin >> t;
    for (int test = 1; test <= t; test++)
    {
        cout << "Test case : " << test << endl;

        int n;
        cin >> n;
        vector<double> x(n), y(n);

        double sum = 0;
        for (int i = 0; i < n; i++)
        {
            int x1, x2, yf;
            cin >> x1 >> x2 >> yf;
            x[i] = x2;
            sum += yf;
            y[i] = sum;
        }

        int d1;
        double xn;
        cin >> d1 >> xn;

        double res = forward_interpolation(x, y, n, xn);
        cout << "the value of Y at " << d1 << "-" << xn << " : " << res << endl;

        double ex1, ex2, ey;
        cin >> ex1 >> ex2 >> ey;
        sum += ey;
        x.push_back(ex2);
        y.push_back(sum);

        double res2 = forward_interpolation(x, y, n + 1, xn);
        cout << "error is:" << fabs(res2 - res) << endl
             << endl;
    }
    return 0;
}
