#include <bits/stdc++.h>
using namespace std;

using ld = double;

void printMat(vector<vector<ld>> &mat,int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cout<<setw(12)<<mat[i][j];
        cout<<'\n';
    }
    cout<<'\n';
}

void getCofactor(vector<vector<ld>> &mat,vector<vector<ld>> &cof,int p,int q,int n){
    int r=0,c=0;
    for(int i=0;i<n;i++){
        if(i==p) continue;
        c=0;
        for(int j=0;j<n;j++){
            if(j==q) continue;
            cof[r][c]=mat[i][j];
            c++;
        }
        r++;
    }
}

ld determinant(vector<vector<ld>> &mat,int n){
    if(n==1) return mat[0][0];
    ld det=0;
    int sign=1;
    vector<vector<ld>> cof(n-1,vector<ld>(n-1));
    for(int i=0;i<n;i++){
        getCofactor(mat,cof,0,i,n);
        det+=sign*mat[0][i]*determinant(cof,n-1);
        sign=-sign;
    }
    return det;
}

void adjoint(vector<vector<ld>> &mat,vector<vector<ld>> &adj,int n){
    if(n==1){
        adj[0][0]=1;
        return;
    }
    vector<vector<ld>> cof(n-1,vector<ld>(n-1));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            getCofactor(mat,cof,i,j,n);
            int sign=((i+j)%2==0)?1:-1;
            adj[j][i]=sign*determinant(cof,n-1);
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
     freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
   int t;
   cin>>t;
   for(int test=1;test<=t;test++){

   cout<<"Test case : "<<test<<endl;
    int n;
    cin>>n;

    vector<vector<ld>> mat(n,vector<ld>(n));
    vector<vector<ld>> adj(n,vector<ld>(n));
    vector<vector<ld>> inv(n,vector<ld>(n));
    vector<ld> B(n),X(n);

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cin>>mat[i][j];
        cin>>B[i];
    }

    ld det=determinant(mat,n);
    if(det==0){
        cout<<"Inverse does not exist (Determinant = 0)\n";
        cout<<"Can't solve using Inverse method\n";
        cout<<"\n\n";
        continue;
    }

    adjoint(mat,adj,n);

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            inv[i][j]=adj[i][j]/det;

    for(int i=0;i<n;i++){
        X[i]=0;
        for(int k=0;k<n;k++)
            X[i]+=inv[i][k]*B[k];

    }
    cout<<"inverse matrix: \n";
    printMat(inv,n);
    cout<<"solutions is : ";
    for(int i=0;i<n;i++) cout<<X[i]<<" ";
    cout<<"\n\n";
}
return 0;
}
