#include <bits/stdc++.h>

using namespace std;

int main () {

    freopen("word.in", "r", stdin);
    freopen("word.out", "w", stdout);
    int n,k;cin>>n>>k;

    vector<string> arr(n);
    for(auto &x:arr)cin>>x;

    int temp=0;
    bool first=true;
    for (auto x:arr){
        temp+=x.length();
        if(temp<=k){
            if(!first) {
                cout<<" "<<x;
            } else{
                first=false;
                cout<<x;
            }
        }else{
            // true;
            temp=x.length();
            cout<<endl<<x;
        }
    }

}