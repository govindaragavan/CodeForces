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
bool isSorted(vector<int> arr){
 
    int n=arr.size();
 
    for(int i=1;i<n;i++) if(arr[i]>arr[i-1] || arr[i-1]==arr[i]) return 0;
 
    return 1;
}
void solve() {
int n;
cin>>n;
 
vector<int> a(n);
for(int i=0;i<n;i++) cin>>a[i];
 
  sort(a.begin(), a.end());
 
  long long alice=0;
  long long bob=0;
 
  for(int i=n-1;i>=0;i--){
 
    int turn = n-i;
 
    if(turn%2!=0 && a[i]%2==0) alice+=a[i];
    else if(turn%2==0 && a[i]%2!=0) bob+=a[i];
 
  }
   if(alice>bob) cout<<"Alice"<<endl;
   else if(alice==bob) cout<<"Tie"<<endl;
   else cout<<"Bob"<<endl;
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