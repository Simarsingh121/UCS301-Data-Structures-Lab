#include <iostream>
using namespace std;
int main(){int n;cin>>n;int a[100];for(int i=0;i<n-1;i++)cin>>a[i];int sum=n*(n+1)/2, s=0;for(int i=0;i<n-1;i++)s+=a[i];cout<<"Linear: "<<sum-s<<endl;int low=0,high=n-2;while(low<=high){int mid=(low+high)/2;if(a[mid]==mid+1)low=mid+1;else high=mid-1;}cout<<"Binary: "<<low+1;return 0;}
