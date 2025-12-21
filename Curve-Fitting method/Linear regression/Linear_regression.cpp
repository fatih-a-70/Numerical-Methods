// Linear regression
// y = a + bx

#include <bits/stdc++.h>
using namespace std;

int main()
{
     freopen("input.txt","r",stdin);
     freopen("output.txt","w",stdout);
    int test;
    cin >> test;

    for (int t = 1; t <= test; t++)
    {
        cout << "Testcase: " << t << endl;

        int n;
        //cout << "Enter the no. of data: ";
        cin >> n;

        vector<double> ax(n), ay(n);

        //cout << "Enter the value of x: ";
        for (int i = 0; i < n; i++)
            cin >> ax[i];

        //cout << "Enter the value of y: ";
        for (int i = 0; i < n; i++)
            cin >> ay[i];

        double sx = 0, sy = 0, sxy = 0, sxx = 0;
        for (int i = 0; i < n; i++)
        {
            sx += ax[i];
            sy += ay[i];
            sxy += ax[i] * ay[i];
            sxx += ax[i] * ax[i];
        }

        double b = (n * sxy - sx * sy) / (n * sxx - (sx * sx));
        double a = (sy - b * sx) / n;

        cout << "The value of y at x = 5 is: " << (a + b * 5) << endl;
        cout << "The equation is y = " << a << " + " << b << " * X" << endl
             << endl;
    }

    return 0;
}

