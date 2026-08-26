#include <iostream>
using namespace std;
int main(){int n;cin>>n;cout<<"Diagonal: "<<n<<" elements\n";cout<<"Tri-diagonal: "<<3*n-2<<" elements\n";cout<<"Lower triangular: "<<n*(n+1)/2<<" elements\n";cout<<"Upper triangular: "<<n*(n+1)/2<<" elements\n";cout<<"Symmetric: "<<n*(n+1)/2<<" elements (store one triangle)\n";return 0;}
