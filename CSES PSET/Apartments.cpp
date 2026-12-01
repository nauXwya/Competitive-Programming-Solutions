#include<bits/stdc++.h>
using namespace std;
#include<vector>
int main(){
    int n, m, k; cin >> n >> m >> k;
    vector<int> v(n);
    vector<int> s;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        v[i] = x;
    }
    for(int j = 0; j < m; j++){
        int b; cin >> b;
        s.push_back(b);
    }
    sort(v.begin(), v.end());
    sort(s.begin(), s.end());
    int count = 0;
    int i = 0, j = 0;
    while(i < n && j < m){
        if(abs(v[i] - s[j]) <= k){
            count++;
            i++;
            j++;
        }
        else if(v[i] < s[j]){
            i++;
        }
        else{
            j++;
        }
    }
    cout << count;
    return 0;
}