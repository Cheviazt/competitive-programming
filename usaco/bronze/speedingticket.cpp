#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () {
    freopen("speeding.in", "r", stdin);
    freopen("speeding.out", "w", stdout);
    int n,m;cin>>n>>m;
    vector<int> road(100),journey(100);
    int start=0;
    for (int i=1;i<=n;i++) {
        int speed,length;
        cin>>length>>speed;
        for(int i=0;i<length;i++)road[start++]=speed;
    }
    start=0;
    for (int i=1;i<=m;i++) {
        int speed,length;
        cin>>length>>speed;
        for(int i=0;i<length;i++)journey[start++]=speed;
    }

    int maks=0;
    for(int i=0;i<100;i++){
        if(journey[i]>road[i])maks=max(maks,journey[i]-road[i]);
    }

    cout<<maks<<endl;


    
}