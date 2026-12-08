#include <bits/stdc++.h>
#define bismillah ios::sync_with_stdio(false); cin.tie(NULL);
#define ll long long
#define endl '\n'

using namespace std;
 
void solve(){
    
    int n,m,k;cin>>n>>m>>k;

    if(k > (n+m-2)+2*(n-1)*(m-1)) {
        cout<<"TIDAK"<<"\n";
        return;
    }

    vector<vector<int>> arr(n,vector<int>(m,1));
    int cnt=0;
    for(int i=1;i<n;i++){
        for(int j=1;j<m;j++){
            if(k<2)break;
            arr[i][j]=0;
            cnt++;
            k-=2;
        }
    }

    for(int i=1;i<n;i++){
        if(k<1)break;
        arr[i][0]=0;
        k--;
        cnt++;
    }
    for(int i=1;i<m;i++){
        if(k<1)break;
        arr[0][i]=0;
        k--;
        cnt++;
    }

    arr[0][0]=1+cnt;
    cout<<"YA"<<"\n";
    for(auto &z:arr){
        for(auto &x:z){
            cout<<x<<" ";
        }
        cout<<"\n";
    }

}
  
int main () {
    bismillah
    int t; t=1;
    //cin>>t;
    while(t--){solve();}
}