#include <bits/stdc++.h>
using namespace std;

int degree;
vector<double> coeff;

double f(double x)
{
    double val = 0;
    double d = degree;
    int n = coeff.size();
    for (int i = 0; i < n; i++)
    {
        val += coeff[i] * pow(x, d);
        d--;
    }
    return val;
}

int main()
{
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    int t;
    cin >> t;

    for (int test = 1; test <= t; test++)
    {
        cout << "Test case : " << test << endl;

        cin >> degree;
        coeff.resize(degree + 1);
        for (int i = 0; i <= degree; i++)
            cin >> coeff[i];

        double xmax = sqrt((coeff[1] / coeff[0]) * (coeff[1] / coeff[0])
                           - 2 * (coeff[2] / coeff[0]));

        double root = 0;
        double e = 0.0001;

        for (double i = -xmax; i <= xmax; i += 0.5)
        {
            double a = i;
            double b = i + 0.5;

            if (f(a) * f(b) < 0)
            {
                root++;
                int it = 0;
                double c;

                do
                {
                    it++;
                    c = (a + b) / 2.0;

                    if (f(a) * f(c) < 0)
                        b = c;
                    else
                        a = c;

                } while (fabs(b - a) > e);

                cout << "the root " << root << " is: " << c << endl;
                cout << "search interval [" << i << "," << i + 0.5 << "]" << endl;
                cout << "iteration is:" << it << endl << endl;
            }
        }
        cout << endl;
    }
    return 0;
}
