#include <bits/stdc++.h>

using namespace std;

int main (){
    freopen("paint.in", "r", stdin);
    freopen("paint.out", "w", stdout);
    int a,b,c,d;
    cin>>a>>b>>c>>d;
    int range = max(d,b)-min(a,c);
    if(c>b){
        range-=c-b;
    }else if(a>d){
        range-=a-d;
    }
    cout<<range<<endl;
}