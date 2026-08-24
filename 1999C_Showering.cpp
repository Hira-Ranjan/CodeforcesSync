#include<bits/stdc++.h>
using namespace std;
int main(){
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);
 
  int t;
  cin >> t;
  while(t--){
    int n;
    long long s,m;
    cin >> n >> s >> m;
    vector<pair<long long,long long>>v(n);
    for(int i=0;i<n;i++){
        cin >> v[i].first >> v[i].second;
    }
    bool f=false;
    if(v[0].first>=s){
        f=true; 
        cout << "YES" << endl;
        continue;
    }
    for(int i=1;i<n;i++){
        if(v[i].first-v[i-1].second>=s){
            f=true;
            break;
        }
    }
    if(m-v[n-1].second>=s){
        f=true;
        cout << "YES" << endl;
        continue;
    }
    if(f){
        cout << "YES" << endl;
    }
    else {
        cout << "NO" << endl;
    }
  }
return 0;
}