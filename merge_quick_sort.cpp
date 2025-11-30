#include <bits/stdc++.h>
using namespace std;
void mergeSort(vector<int>& a,int l,int r){
    if(l>=r) return;
    int m=(l+r)/2;
    mergeSort(a,l,m); mergeSort(a,m+1,r);
    vector<int> t; int i=l,j=m+1;
    while(i<=m && j<=r) t.push_back(a[i]<a[j]?a[i++]:a[j++]);
    while(i<=m) t.push_back(a[i++]);
    while(j<=r) t.push_back(a[j++]);
    for(int k=0;k<t.size();k++) a[l+k]=t[k];
}
int partQ(vector<int>& a,int l,int r){
    int p=a[r],i=l;
    for(int j=l;j<r;j++) if(a[j]<p) swap(a[i++],a[j]);
    swap(a[i],a[r]); return i;
}
void quickSort(vector<int>& a,int l,int r){
    if(l<r){int pi=partQ(a,l,r); quickSort(a,l,pi-1); quickSort(a,pi+1,r);}
}
int main(){
    int n; cin>>n; vector<int> a(n);
    for(int &x:a) cin>>x;
    mergeSort(a,0,n-1);
    cout<<"Merge Sort: "; for(int x:a) cout<<x<<" "; cout<<"\n";
    quickSort(a,0,n-1);
    cout<<"Quick Sort: "; for(int x:a) cout<<x<<" ";
}

