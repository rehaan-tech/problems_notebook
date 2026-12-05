#include <iostream>
using namespace std;
#define gw good_ways
#define bw bad_ways
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++){
     long long k= i*i;
     long long gw=k*(k-1)/2;
     long long bw=4*(i-1)*(i-2);
     cout<<gw-bw<<"\n";

    }
    return 0;
}
