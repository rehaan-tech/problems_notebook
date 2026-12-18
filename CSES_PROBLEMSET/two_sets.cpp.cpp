#include <bits/stdc++.h>
using namespace std;

int main() {
    long long n;cin>>n;
    long long sum= n*(n+1)/2;// calculating sum efficeintly from 1 till n by gauss formula 
    if(sum%2!=0){ //Cheking whether it can be divided in to two sets equally or not.
      cout<<"NO";
      return 0;
    }
    cout<<"YES\n";
    int start =1;//default start 
    vector<int> a,b;
    if(n%4==3){
     a.push_back(1);
     a.push_back(2);
     b.push_back(3);
     start=4;//if n is odd then manually arranging the first 3 digits and then setting start at 4.
    }
    for(int i=start; i<=n;i+=4){
      a.push_back(i+1);
      a.push_back(i+2); //since (i)+(i+3)=(i+1)(i+2)
      b.push_back(i);  //Ex:- 1+4 = 2+3
      b.push_back(i+3);
    }

    cout<<a.size()<<"\n";
    for(int k : a) cout<<k<<" ";
     cout<<"\n";
    cout<<b.size()<<"\n";
    for(int l : b) cout<<l<<" ";
    return 0;
}
