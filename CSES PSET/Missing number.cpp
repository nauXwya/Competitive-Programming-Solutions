#include <bits/stdc++.h>
using namespace std;
#include <vector>

int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    vector<int> v;
    long long t; cin >> t;
    long long j;
    long long total;
    j = 0;
    total = 0;
    for(int i = 0; i < t - 1; i++){
        long long n; cin >> n;
        v.push_back(n);
    }
    for(int k = 0; k <= t; k++){
        total = total + k;
    }
    for(int l = 0; l < v.size(); l++){
        j = j + v[l];
    }
    cout << total - j;
    return 0;
}