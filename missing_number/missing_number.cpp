#include <iostream>
#include <vector>


using tint = int;

using namespace std;

int main(){

    tint n;
    cin >> n;
    vector<tint> a(n, false);
    for(tint i = 0; i < n-1; ++i){
        tint x;
        cin >> x;
        a[x-1] = true;
    }

    tint result = -1;

    for(tint i = 0 ; i < n; ++i){
        if(!a[i]){
            result = i+1;
            break;
        }
    }

    cout << result << endl;
    



}