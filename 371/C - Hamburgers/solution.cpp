                       //GOTCHA STALKING MY CODE
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
int BS(vector<pair<int,int>> arr,int target,int &low){
 
    int high=arr.size()-1;
 
    sort(arr.begin(), arr.end());   
    while(low<=high){
        int mid=(low+high)/2;
 
        if(arr[mid].first==target) 
        return arr[mid].second;
 
        if(arr[mid].first>target)
        high=mid-1;
 
        else 
        low=mid+1;
    }
 
   return 0;
}
 
void solve() {
string s;
cin>>s;
unordered_map<char, int> n;
for(int i=0;i<s.length();i++) n[s[i]]++;
 
vector<int> g(3);
for(int i=0;i<3;i++) cin>>g[i];
 
vector<int> p(3);
for(int i=0;i<3;i++) cin>>p[i];
 
ll r;
cin>>r;
 
ll ans;
 
 
ll low=0;
ll high=1e13;
while(low<=high){
   ll m=(low+high)/2;
 
  ll br=max(0LL,(n['B']*m-g[0]))*p[0]; 
  ll sr=max(0LL,(n['S']*m-g[1]))*p[1]; 
  ll cr=max(0LL,(n['C']*m-g[2]))*p[2]; 
 
  
  ll req = br + cr + sr;
  if(req<=r){ ans=m; low=m+1;}
  else high=m-1;
}
cout<<ans<<endl;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t=1;
    // cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}