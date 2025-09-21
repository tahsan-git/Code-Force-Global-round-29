// Created on: 2025-09-20 21:24
// Author: Tahsan
// github profile:https://github.com/tahsan-git
// [problem link] : 

#include <bits/stdc++.h>
using namespace std;

#define Tahsan ios::sync_with_stdio(false);cin.tie(nullptr);
#define nl '\n'

#define yes cout<<"YES"<<nl;
#define no cout<<"NO"<<nl;

int main(){
    Tahsan
    int test_case;
    cin >> test_case;
    for(int t=0; t < test_case; t++){
        int n;cin>>n;
        vector<int> res((2*n)+1,1);

        int val = n;
        int l_idx = 1,r_idx;
        while(val >= 1){
            res[l_idx] = val;
            r_idx = l_idx + (val * 2);
            if(r_idx <= 2*n){
                res[r_idx] = val;
            }
            else{
                res[l_idx + val] = val;
            }
            val--;
            l_idx++;
        }
        for(int i=1;i<=2*n;i++){
            cout<<res[i] << ' ';
        }
        cout << nl;


    }
    return 0;
}