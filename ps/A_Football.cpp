#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    int tar = 0;
    char w = s[0];
    
    for (int i = 0; i < s.size(); i++){
         if(tar == 7){
                break;
            }
        if(s[i] == w){
            tar++;
        }else{
            w = s[i];
            tar = 1;
        }
    }
    if(tar == 7){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }

    return 0;
}