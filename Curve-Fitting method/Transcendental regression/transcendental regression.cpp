//transcendental regression
//y=p*z^q*ln(z)
#include<bits/stdc++.h>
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
      //  cout<<"Enter the no. of data :";
        cin>>n;
        vector<double>ax(n),ay(n);
        //cout<<"Enter the value of z :";
        for(int i=0; i<n; i++)
        {
            cin>>ax[i];
        }
        //cout<<"Enter the value of y :";
        for(int i=0; i<n; i++) cin>>ay[i];
        double sx=0,sy=0,sxy=0,sxx=0;
        for(int i=0; i<n; i++)
        {
            double t1=log(ax[i]);
            sx+=t1;
            double t2= log(ay[i]/t1);
            sy+=t2;
            sxy+=t1*t2;
            sxx+=t1*t1;
        }
        double q=(n*sxy-sx*sy)/(n*sxx-(sx*sx));
        double p=(sy-q*sx)/n;
        p=exp(p);
        double z;
        cin>>z;
        cout<<"the value of y at z= "<<z<<" is :"<<p*pow(z,q)*log(z)<<endl;
        cout<<"The equation is y = "<<p<<" Z^"<<q<<" log(z)"<<endl<<endl;;
    }
        return 0;
    }
