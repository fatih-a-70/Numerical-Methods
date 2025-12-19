#include<bits/stdc++.h>
using namespace std;

double error(vector<double>&x,vector<double>&y,double val)
{
    int n=x.size();
    vector<vector<double>>dif(n,vector<double>(n));
    for(int i=0;i<n;i++) dif[i][0]=y[i];
    for(int j=1;j<n;j++)
        for(int i=0;i<n-j;i++)
            dif[i][j]=(dif[i+1][j-1]-dif[i][j-1])/(x[i+j]-x[i]);

    double del=1.0;
    for(int i=1;i<n;i++)
        del*= (val-x[i-1]);

    return dif[0][n-1]*del;
}

int main()
{
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);

    cout<<fixed<<setprecision(3);

    int t;
    cin>>t;
    for(int test=1;test<=t;test++)
    {
        cout<<"Test case : "<<test<<endl;

        int n;
        cin>>n;
        vector<double>x(n),y(n);
        for(int i=0;i<n;i++)
            cin>>x[i]>>y[i];

        vector<vector<double>>dif(n,vector<double>(n,0));
        for(int i=0;i<n;i++)
            dif[i][0]=y[i];

        for(int j=1;j<n;j++)
            for(int i=n-1;i>=j;i--)
                dif[i][j]=dif[i][j-1]-dif[i-1][j-1];

        cout<<"Backward difference table:"<<endl;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<=i;j++)
                cout<<setw(12)<<dif[i][j];
            cout<<endl;
        }
        cout<<endl;

        double xx;
        cin>>xx;

        double h=x[n-1]-x[n-2];
        double v=(xx-x[n-1])/h;

        double res=y[n-1];
        double term=1.0;
        double fact=1.0;

        for(int i=1;i<n;i++)
        {
            term*=(v+i-1);
            fact*=i;
            res+=(term*dif[n-1][i])/fact;
        }

        cout<<"answer is : "<<res<<endl;

        double nx,ny;
        cin>>nx>>ny;
        x.push_back(nx);
        y.push_back(ny);

        cout<<"error is : "<<fabs(error(x,y,xx))<<endl<<endl;
    }
    return 0;
}
