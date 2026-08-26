#include <iostream>
#include <string>
using namespace std;
bool vowel(char c){return c=='a'||c=='e'||c=='i'||c=='o'||c=='u'||c=='A'||c=='E'||c=='I'||c=='O'||c=='U';}
int main(){string a,b;getline(cin,a);getline(cin,b);cout<<"Concatenation: "<<a+b<<endl;string r=a;for(int i=0,j=r.size()-1;i<j;i++,j--){char t=r[i];r[i]=r[j];r[j]=t;}cout<<"Reverse: "<<r<<endl;cout<<"Without vowels: ";for(char c:a)if(!vowel(c))cout<<c;cout<<endl;int n;cin>>n;cin.ignore();string s[100];for(int i=0;i<n;i++)getline(cin,s[i]);for(int i=0;i<n-1;i++)for(int j=0;j<n-i-1;j++)if(s[j]>s[j+1]){string t=s[j];s[j]=s[j+1];s[j+1]=t;}cout<<"Alphabetical order:"<<endl;for(int i=0;i<n;i++)cout<<s[i]<<endl;char c;cin>>c;if(c>='A'&&c<='Z')c+=32;cout<<"Lowercase: "<<c;return 0;}
