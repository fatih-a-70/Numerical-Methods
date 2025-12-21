#include <bits/stdc++.h>
using namespace std;

void gaus(vector<vector<double>>& a, vector<double>& res) {
    int n=a.size();
    for (int i = 0; i < n; i++) {
        int piv = i;
        for (int j=i+1; j<n;j++) {
            if (fabs(a[j][i])>fabs(a[piv][i])) {
                piv=j;
            }
        }
        swap(a[i],a[piv]);
        for (int j=i+1;j<n;j++) {
            double r =a[j][i]/a[i][i];
            for (int k=i;k<=n;k++) {
                a[j][k]-=r*a[i][k];
            }
        }
    }


    res.assign(n, 0);
    for (int i=n-1; i>=0;i--) {
        res[i] = a[i][n];
        for (int j=i+1;j<n;j++) {
            res[i]-=a[i][j]*res[j];
        }
        res[i]/=a[i][i];
    }
}

int main() {
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    int test;
    cin>>test;
    for(int t=1;t<=test;t++){
     cout<<"Test case :"<<t<<endl;
    
    int d, n;
   // cout<<"enter the degree : ";
    cin>>d;
   // cout<<"enter the no. of data :";
    cin>>n;
 //  cout<<"enter the data of x : ";
    vector<double> vx(n), vy(n);
    for (int i = 0; i < n; i++) cin >> vx[i];
    //cout<<"enter the data of y : ";
    for (int i = 0; i < n; i++) cin >> vy[i];

    vector<vector<double>> aug(d + 1, vector<double>(d+2, 0));
    for (int i=0;i<=d;i++) {
        for (int j=0; j<=d;j++) {
            for (int k=0;k<n;k++) {
                aug[i][j]+=pow(vx[k],i+j);
            }
        }
        for (int k=0;k<n;k++) {
            aug[i][d+1]+=vy[k]*pow(vx[k],i);
        }
    }

    vector<double> res;
    gaus(aug, res);
    cout<<"results : ";
    for (auto x:res) cout <<x<<" ";
    cout<<endl<<endl;
}
    return 0;
}
