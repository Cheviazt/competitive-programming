#include <bits/stdc++.h>
#define ll long long

using namespace std;

int main () {
    // freopen("promote.in", "r", stdin);
    // freopen("promote.out", "w", stdout);


    /*
    1 1
    1 1
    1 0
    1 2
    0
    0
    1
    */
    int b1,b2,s1,s2,g1,g2,p1,p2;
    cin>>b1>>b2>>s1>>s2>>g1>>g2>>p1>>p2;
    int ans3=p2-p1;
    int ans2=g2-g1+ans3;
    int ans1=s2-s1+ans2;
    cout<<ans1<<endl<<ans2<<endl<<ans3;
    
}