#include <bits/stdc++.h>
using namespace std;
void perm(string s,int l){
    if(l==s.size()-1){
    cout<<s<<endl;
    return;
    }
    for(int i=l;i<s.size();i++){
        swap(s[l],s[i]);
        perm(s,l+1);
        swap(s[l],s[i]);
    }
}
int main(){
    string s;
    cin>>s;
    perm(s,0);
}

