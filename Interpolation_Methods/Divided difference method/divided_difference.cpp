#include<bits/stdc++.h>
using namespace std;
double error(vector<double>&x,vector<double>&y,double val)
{
    int n=x.size();
    vector<vector<double>>dif(n,vector<double>(n));
    for(int i=0; i<n; i++) dif[i][0]=y[i];
    for(int j=1; j<n; j++)
    {
        for(int i=0; i<n-j; i++)
        {
            dif[i][j]=(dif[i+1][j-1]-dif[i][j-1])/(x[i+j]-x[i]);
        }
    }
    double del=1.0;
    for(int i=1; i<n; i++)
    {
        del=del*(val-x[i-1]);
    }
    double e=dif[0][n-1]*del;
    return e;

}
double ddi(vector<double>x,vector<double>y,double val)
{
    int n=x.size();
    vector<vector<double>>tb(n,vector<double>(n,0));
    for(int i=0; i<n; i++) tb[i][0]=y[i];
    for(int j=1; j<n; j++)
    {
        for(int i=0; i<n-j; i++)
        {
            tb[i][j]=(tb[i+1][j-1]-tb[i][j-1])/(x[i+j]-x[i]);
        }
    }
    cout<<"divided difference table is :"<<endl;
    for(int j=0; j<n; j++)
    {
        for(int i=0; i<n-j; i++)
        {
          if(i<n-j-1)  cout<<tb[i][j]<<setw(12);
          else cout<<tb[i][j];
        }
        cout<<endl;
    }
    cout<<endl;
    double res=y[0],del=1.0;

    for(int i=1; i<n; i++)
    {
        del=del*(val-x[i-1]);
        res+=del*tb[0][i];
    }
    return res;
}
int main()
{
//cout<<"ok"<<endl;
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
cout << fixed << setprecision(3);
    int t;
    cin>>t;
    for(int test=1; test<=t; test++)
    {

        cout<<"Test case : "<<test<<endl;
        int n;
        cin>>n;
        vector<double>x(n),y(n);
        for(int i=0; i<n; i++)
        {
            cin>>x[i]>>y[i];
        }
//cout<<"enter the x:";
        double val;
        cin>>val;
        double res1=ddi(x,y,val);
        cout<<"value of y at x= "<<val<<" is :"<<res1<<endl;
        cout<<"error is :"<<error(x,y,val)<<"%"<<endl<<endl;
    }
    return 0;
}
