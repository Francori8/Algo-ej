/*
Your task is to divide the numbers 1,2,\ldots,n into two sets of equal sum.
Input
The only input line contains an integer n.
Output
Print "YES", if the division is possible, and "NO" otherwise.
After this, if the division is possible, print an example of how to create the sets. First, print the number of elements in the first set followed by the elements themselves in a separate line, and then, print the second set in a similar way.
Constraints


Example 1
Input:
7

Output:
YES
4
1 2 4 7
3
3 5 6
Example 2
Input:
6

Output:
NO
*/

#include <iostream>
#include <vector>

using namespace std;

using tint = int;

int main(){
    tint n ;
    cin >> n;

    if(n % 4 == 0 || n % 4 == 3){
        cout << "YES" << endl;
        vector<tint> a;
        vector<tint> b;
        
  // Esto asi no funciona hay que pensar en, si n = 3 enotnces {1,2} y {3} y n = 4 entonces
  // {1,4} y {2,3} y n> 4 entonces es lo que estabamos hablando mas {n, n-3} {n-1, n-2}
        if(n % 4 == 0){
            a.push_back(1);
            a.push_back(4);
            b.push_back(2);
            b.push_back(3);
        } else {
            a.push_back(1);
            a.push_back(2);
            b.push_back(3);
        }

        tint v = (n % 4 == 0 ? 5 : 4);
        for(tint i = v; i <= n; i+=4){
            a.push_back(i);
            a.push_back(i+3);
            b.push_back(i+1);
            b.push_back(i+2);
        }
  
        cout << a.size() << endl;
        for(auto x : a){
            cout << x << " ";
        }
        cout << endl;
        cout << b.size() << endl;
        for(auto x : b){
            cout << x << " ";
        }
        cout << endl;
    } else {
        cout << "NO" << endl;
    }
}

/*
Version alternativa, mas comoda: evita el caso especial n%4==0 vs n%4==3
con push_back manuales, apartando primero los 3 numeros sueltos (si n%4==3)
y despues generando todo en un unico loop de bloques de 4.

    if(n % 4 == 0 || n % 4 == 3){
        cout << "YES" << endl;
        vector<tint> a;
        vector<tint> b;

        tint limit = n;
        if(n % 4 == 3){
            a.push_back(n-2);
            a.push_back(n-1);
            b.push_back(n);
            limit = n - 3;
        }

        for(tint i = 1; i <= limit; i += 4){
            a.push_back(i);
            a.push_back(i+3);
            b.push_back(i+1);
            b.push_back(i+2);
        }

        cout << a.size() << endl;
        for(auto x : a) cout << x << " ";
        cout << endl;
        cout << b.size() << endl;
        for(auto x : b) cout << x << " ";
        cout << endl;
    } else {
        cout << "NO" << endl;
    }
*/