#include<bits/stdc++.h>
using namespace std;
void print(vector<vector<double>>&a)
{
    int n=a.size();
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<=n; j++)
        {
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
}
int main()
{
//cout<<"ok"<<endl;

//cout<<"Enter the number of equation :";
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
   int t;
   cin>>t;
   for(int test=1;test<=t;test++){

   cout<<"Test case : "<<test<<endl;
    int n;
    cin>>n;
    vector<vector<double>>a(n,vector<double>(n+1));
    vector<double>x(n);
   // cout<<"enter the augmented matrix :"<<endl;
    for(int i=0; i<n; i++)
    {
        for(int j=0; j<=n; j++)
        {
            cin>>a[i][j];
        }
    }
// gaus elimination this part

    for(int i=0; i<n; i++)
    {
        if(!a[i][i])
        {
            for(int j=i+1; j<n; j++)
            {
                if(a[j][i])
                {
                    swap(a[i],a[j]);
                    break;
                }
            }
        }
    }
    int step=1;
    for(int i=0; i<n-1; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            double r=a[j][i]/a[i][i];
            for(int k=0; k<=n; k++)
            {
                a[j][k]-= r*a[i][k];
            }
            cout<<"step "<<step<<endl;
            print(a);
            step++;
        }
    }
    bool f1=false,f2=false;
    for(int i=0; i<n; i++)
    {
        if(a[i][i]==0 && a[i][n]==0)
        {
            f1=true;
            break;
        }
        else if(a[i][i]==0)
        {
            f2=true;
            break;
        }
    }
    if(f1) cout<<"INFINITE Solution "<<endl;
    else if(f2)cout<<"NO solution "<<endl;
    else
    {
        cout<<"Unique solution"<<endl;
        for(int i=n-1; i>=0; i--)
        {
            x[i]=a[i][n];
            for(int j=i+1; j<n; j++)
            {
                x[i]-= x[j] * a[i][j];
            }
            x[i]/=a[i][i];
        }

        cout<<endl;

        cout<<"answer is [x1,x2,x3,....] : ";
        for(int i=0; i<n; i++) cout<<fixed<<setprecision(3)<<x[i]<<" ";
        cout<<endl;

    }
  cout<<endl<<endl;
   }
    return 0;
}
