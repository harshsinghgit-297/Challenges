#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    vector<int> a(n);
    for(int& x:a) cin>>x;
    //smallest element should be at first
    if(a[0]==1){
        cout<<"YES"<<endl;
        return;
    }
    cout<<"NO"<<endl;
}

int main(){
    int tt; cin>>tt;
    while(tt--) solve();
}
