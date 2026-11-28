#include <bits/stdc++.h>
 using namespace std;
 int main(){
string s;
cin>>s;
int count =1, ans =1;
for(int i=1;i<s.size();i++){
   if(s[i]==s[i-1]){
    count = count +1;
   }else{
    count =1;
   }
   if(ans<count){
    ans = count;
   }
   
}
cout<<ans;
 }
