using namespace std;
#include<bits/stdc++.h>
#include <string>
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    string s; cin >> s;
    int length = s.length();
    int count = 1;
    int current = 1;
    for(int i = 1; i < length; i++){
        if(s[i] == s[i - 1]){
            current++;
        }
        else{
            current = 1;
        }
        if(current > count){
            count = current;
        }
        
    }
    cout << count;
    return 0;
}