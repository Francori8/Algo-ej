#include <iostream>
#include <vector>

using namespace std;

using tint = int;


int main(){

    string s;
    cin>> s;
    size_t n = s.size();
    vector<tint> freq(26, 0);

    for(size_t i = 0; i < n ; ++i){
        freq[s[i]-'A']++;
    }
    
    size_t impar = 0;
    size_t posIm = 0;
    for(size_t i = 0; i < 26 ; ++i){
        if(freq[i] % 2 == 1){
            impar++;
            posIm = i;
        }
    }

    if( impar > 1){
        cout << "NO SOLUTION" << endl;
        return 0;
    } 

    string res(n, '?');
    size_t izq = 0; size_t der = n-1;
    
   for (char c = 'A'; c <= 'Z'; ++c) {
    tint i = c - 'A';
    for (int k = 0; k < freq[i] / 2; ++k) {
        res[izq++] = c;
        res[der--] = c;
    }
    }
    if(impar == 1){
        res[n/2] = (char)(posIm + 'A');
    }
    cout << res << endl;


}