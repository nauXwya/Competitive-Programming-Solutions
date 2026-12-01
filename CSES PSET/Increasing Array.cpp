#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#include<vector>
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int t; cin >> t;
    vector<ll> v;
    int diff = 0;
    ll total = 0;
    for(ll i = 0; i < t; i++){
        ll n; cin >> n;
        v.push_back(n);
    }
    for(ll j = 1; j < v.size(); j++){
        if(v[j] < v[j-1]){
            diff = v[j-1] - v[j];
            v[j] = v[j] + diff;
            total += diff;
        }
    }
    cout << total;
    return 0;
}