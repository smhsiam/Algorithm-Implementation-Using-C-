#include <bits/stdc++.h>
using namespace std;
int main(){
    string num;
    cin>>num;
    long long res=0,f=0;
    for(int i=0;i<num.size();i++){
        f=f*10+(num[i]-'0')*(i+1);
        res+=f;
    }
    cout<<res;
}

