#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,k;
    cin>>n>>k;

    vector<int>a(n);
    for(int&i:a)cin>>i;

    long long sum=0;
    for(int i=0;i<k;i++)sum+=a[i];

    long long ans=sum;

    for(int i=k;i<n;i++){
        sum-=a[i-k];
        sum+=a[i];
        ans+=sum;
    }

    double result=(double)ans/(n-k+1);

    cout<<fixed<<setprecision(10)<<result;

    return 0;
}