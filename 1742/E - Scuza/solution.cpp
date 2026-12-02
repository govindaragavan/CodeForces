                       //GOTCHA STALKING MY CODE
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
int BS(vector<pair<int,int>> arr,int target){
    int low=0;
    int high=arr.size()-1;
 
    sort(arr.begin(), arr.end());   
    while(low<=high){
        int mid=(low+high)/2;
 
        if(arr[mid].first<=target) 
        return arr[mid].second;
 
        if(arr[mid].first>target)
        high=mid-1;
 
        else 
        low=mid+1;
    }
 
   return 0;
}
bool isSorted(vector<int> arr){
 
    int n=arr.size();
 
    for(int i=1;i<n;i++) if(arr[i]>arr[i-1] || arr[i-1]==arr[i]) return 0;
 
    return 1;
}
void solve() {
 
int n,q;
cin>>n>>q;
 
  vector<long long> prefix(n);
   vector<int> a(n);
   long long sum=0;
   for(int i=0;i<n;i++){ 
    cin>>a[i];
   sum+=a[i];
   prefix[i]=sum;
   }
   vector<int> amx(n);
   int mx=a[0];
   amx[0]=a[0];
   for (int i = 1; i < n; i++) {
    mx=max(a[i],mx);
    amx[i]=mx;
   }
   vector<int> k(q);
   for (int i = 0; i < q; i++){
   int x;
    cin>>x;
   int id = upper_bound(amx.begin(), amx.end(), x) - amx.begin()-1;
//   cout<<id<<" ";
  if(id>-1) cout<<prefix[id]<<" ";
  else cout<<0<<" ";
   }
   
cout<<endl;
 
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        solve();
    }
 
    return 0;
}