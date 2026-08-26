#include <iostream>
using namespace std;
int main(){int n;cin>>n;int a[100];for(int i=0;i<n;i++)cin>>a[i];int count=0;for(int i=0;i<n;i++){bool seen=false;for(int j=0;j<i;j++)if(a[i]==a[j]){seen=true;break;}if(!seen)count++;}cout<<"Distinct elements: "<<count;return 0;}
