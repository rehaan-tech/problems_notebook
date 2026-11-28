#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin>>n;
    if(n==2||n==3){
        cout<<"NO SOLUTION";
        return 0 ;
    }
    vector <long long> v1;
    vector <long long> v2;
    
    for(int i=1;i<=n;i++){
        if(i%2==0){
            v1.push_back(i);
        }
        else{
            v2.push_back(i);
        }
    }
    
    v1.insert(v1.end(), v2.begin(), v2.end());

    for(long long x : v1 ){
        cout<< x <<" ";
    }
    return 0;
}
