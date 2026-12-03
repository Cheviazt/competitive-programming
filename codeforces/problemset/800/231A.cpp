#include <bits/stdc++.h>
using namespace std;

int main (){

    int n,ans=0;cin>>n;
    while(n--){
        int cek=0;
        for(int i=1;i<=3;i++){
            int x;cin>>x;
            if(x==1)cek++;
        }
        if(cek>=2)ans++;
    }

    cout<<ans<<endl;

}