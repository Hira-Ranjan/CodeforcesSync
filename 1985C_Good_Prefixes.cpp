#include<bits/stdc++.h>
using namespace std;
int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
 
  int t;
  cin >> t;
  while(t--){
    int n;
    cin >> n;
    vector<long long>v(n);
    for(int i=0;i<n;i++){
        cin >> v[i];
    }
    long long maxE=v[0],sum=v[0];
    int cnt=0;
    if(v[0]==0) cnt++;
 
    for(int i=1;i<n;i++){
        sum+=v[i];
        maxE=max(maxE,v[i]);
        if(sum-maxE==maxE) cnt++;
    }
    cout << cnt << endl;
  }
return 0;
}