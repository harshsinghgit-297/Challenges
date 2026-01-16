#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n, k; cin>>n>>k;
    string s; cin>>s;
    vector<int> a(n, 0);
    for(int i = 0; i < n; i++){
        if(s[i]=='1') a[i]=1;
        else a[i] = 0;
    }
    // check each 1 in s if it can be changed
    int cnt = 0;
    int last_1 = -(1e7);
    for(int i = 0; i < n; i++){
        if(a[i]==1){  
            if(last_1 < i - k + 1){
                cnt++;
            }
            last_1 = i;
        }
    }
    cout<<cnt<<endl;
}

int main(){
    int tt; cin>>tt;
    while(tt--) solve();
}
