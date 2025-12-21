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

    int step=1;
    double EPS = 1e-12;
    for(int i=0; i<n; i++)
    {
        int pivot = i;
        for(int j=i+1; j<n; j++)
        {
            if(fabs(a[j][i]) > fabs(a[pivot][i]))
                pivot = j;
        }
        if(fabs(a[pivot][i]) < EPS) continue;
        if(pivot != i) swap(a[i],a[pivot]);

        double temp=a[i][i];
        for(int j=0; j<=n; j++)
        {
            a[i][j]/=temp;
        }
        for(int j=i+1; j<n; j++)
        {


            double r=a[j][i]/a[i][i];
            for(int k=0; k<=n; k++)
            {
                a[j][k]-= r* a[i][k];

            }
         //   cout<<"step"<<step<<endl;
          //  print(a);
            step++;
        }
        for(int j=i-1; j>=0; j--)
        {
            double r=a[j][i]/a[i][i];
            for(int k=0; k<=n; k++)
            {
                a[j][k]-=r*a[i][k];
            }
           // cout<<"step"<<step<<endl;
          // print(a);
            step++;
        }
    }
    cout<<endl;

    for (int i = 0; i < n; ++i)
    {
        for (int j = 0; j <= n; ++j)
        {
            if (fabs(a[i][j]) < EPS) a[i][j] = 0.0;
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
        cout<<"answer is [x,y,z] : ";
        for(int i=0; i<n; i++) cout<<a[i][n]<<" , ";
        cout<<endl;
    }
    cout<<endl<<endl;
   }
    return 0;
}
