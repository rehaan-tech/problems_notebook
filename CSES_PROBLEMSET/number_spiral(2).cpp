#include <bits/stdc++.h>
using namespace std;
 long long search(long long y, long long x, long long m){
    long long result;
    if( m % 2 == 0){ // even 
      if(x==m){
       result = ((m-1) * (m-1))+ y; // If x is even and maximum 
        return result ;             //Its located at bottom left hand corner
      }
      else{
       result = (m*m) - (x-1);  //If y is even and maximum 
       return result ;         //Its located at the top right hand corner
      }
    }
    else{   // odd
      if(x==m){
        result = (m*m) - (y-1); //If x is odd and max(bottom left hand corner)
        return result ;
      }
      else{
        result = ((m-1) * (m-1)) + x;
       return result;      //If y is odd and max(located at the top right hand corner) 
      }

    }
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
   long long t,y,x,m,result; // t=test cases,y=row,x=column,m=maximum val
   cin>>t;
   for (int i=1;i<=t;i++){
    cin>>y;
    cin>>x;
     m = max(y,x);
     result = search(y,x,m);
     cout<<result<<"\n";
   }

    return 0;
}
