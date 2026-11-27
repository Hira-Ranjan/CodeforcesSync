#include<bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin >> t;
  while(t--){
    int l,a,b;
    cin >> l >> a >> b;
    int x=a,y=b;
    map<int,vector<int>>mp;
    while(x%l!=0){
        mp[x%l].push_back(5);
        x+=a;
    }
    while(y%l!=0){
        mp[y%l].push_back(5);
        y+=b;
    }
    int ans=0;
    for(auto it=mp.begin();it!=mp.end();it++){
        if(it->second.size()==2)
        ans++;
        //  cout << it->first << " ";
        // cout << it->second.size() << endl;
    }
    cout << ans+1 << endl;
  }
return 0;
}