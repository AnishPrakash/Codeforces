#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int buckets;
        cin >> buckets;
        long long sum = 0;
        for(int i = 0; i<buckets; i++){
            long long x;
            cin >> x;
            sum+=x;
        }
        long long root = llround(sqrtl(sum));
        if(root*root==sum){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
    return 0;
}
