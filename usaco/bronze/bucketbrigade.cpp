#include <bits/stdc++.h>

using namespace std;

bool cek(int a, int b, int c){
    return (c < a && c > b) || (c < b && c > a);
}

int main () {
    freopen("buckets.in", "r", stdin);
    freopen("buckets.out", "w", stdout);
    vector<vector<char>> arena(11, vector<char>(11));
    
    int xb,xr,xl,yb,yr,yl;
    for(int i=1;i<=10;i++){
        for(int j=1;j<=10;j++){
            cin>>arena[i][j];
            if(arena[i][j]=='B'){
                yb=i, xb=j;
            }else if(arena[i][j]=='R'){
                yr=i, xr=j;
            }else if(arena[i][j]=='L'){
                yl=i, xl=j;
            }
        }
    }

    // xb = 3
    // yb = 4
    // xr = 3
    // yr = 
    // int xb,xr,xl,yb,yr,yl;
    // for(int i=1;i<=10;i++){
    //     for(int j=1;j<=10;j++){
    //         cout<<arena[i][j];
    //     }
    //     cout<<endl;
    // }

    int totdist=(abs(yb-yl)-1)+(abs(xb-xl));
    // cout << cek(xb,xl,xr) << " " << cek(yb,yl,yr) <<endl;
    // cout<< (yb == yl && yb == yr) << endl;
    // cout<< cek(yb,yl,yr) << endl;
    if(((yb == yl && yb == yr) && cek(xb,xl,xr)) || ((xb == xl && xb == xr) && cek(yb,yl,yr))){
        cout<<totdist+2<<endl;
    }else{
        cout<<totdist<<endl;
    }


}