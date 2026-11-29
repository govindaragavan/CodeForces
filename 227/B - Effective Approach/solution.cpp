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
int n;
cin>>n;
vector<pair<int,int>> a(n);
unordered_map<int, int> mp;
for(int i=0;i<n;i++) {
int x ;
cin>>x;
a[i]={x,i+1};
mp[x]=i+1;}
 
int m;
cin>>m;
vector<int> q(m);
for(int i=0;i<m;i++) cin>>q[i];
int low=0;
sort(q.begin(), q.end());
int hl= n%2==0 ? n/2 : (n+1)/2;
long long v=0,p=0;
  for(int i=0;i<m;i++){
    int ans=mp[q[i]];
    v+=ans;
    p+=(n-ans+1);
  }
  cout<<v<<" "<<p;
 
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