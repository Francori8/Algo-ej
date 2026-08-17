#include <iostream>
#include <vector>

using namespace std;

using tint = int;

int main(){
    string s;
    cin>>s;
    size_t n = s.size();
     
    char letter = s[0]; 
    tint max = 0;
    tint actual = 0;
    for(size_t i = 0; i < n ; ++i){
        if(s[i]== letter){
            actual++;
        } else {
            if(actual > max){
                max = actual;
            }
            letter = s[i];
            actual = 1;
        }
    }
    if(actual > max){
        max = actual;
    }
    cout<<max<<endl;

}