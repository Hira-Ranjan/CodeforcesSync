#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin >> t;
  while(t--){
    int n,k;
    long long p;
    cin >> n >> k >> p;
    vector<long long>v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    sort(v.begin(),v.end());
    long long f=0;
    long long ans=0;
    for(int i=0;i<n;i++){
        f+=v[i];
        if((i+1)%k==0){
            ans+=max(f,p);
            f=0;
        }
    }
    cout << ans+f << endl;
  }
return 0;
}