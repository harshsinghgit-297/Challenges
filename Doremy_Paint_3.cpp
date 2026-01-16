#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin>>n;
    map<int, int> m;
    vector<int> a(n);
    for(int& x:a) {
        cin>>x;
        m[x]++;
    }
    if(m.size()>2){
        cout<<"NO"<<endl;
        return;
    }
    if(m.size() ==1){
        cout<<"YES"<<endl;
        return;
    }
    //now m.size() = 2
    //number of element of both values must not differ by more than 1
    int arr[2];
    int idx = 0;
    for(auto p : m){
        arr[idx++] = p.second;   
    }
    int diff = abs(arr[0] - arr[1]);
    if(diff>1){
        cout<<"NO"<<endl;
        return;
    }
    cout<<"YES"<<endl;
}

int main(){
    int tt; cin>>tt;
    while(tt--) solve();
}
