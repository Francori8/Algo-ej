/**
 * Author: Francisco Soulignac
 * Time in UVA: 0s
 *
 * Input: secuencia s
 * Ouptut: true sii el conjunto {abs(s[i] - s[i+1]) | 0 \leq i < n-1} es igual a {1, ..., n-1}
 * Restricciones: |s| <= 30000
 *
 * Solucion: construir el conjunto sobre un vector y verificar luego
 * Complejidad: O(|s|)
 * Dificultad: 1
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>

using tint = int;

using namespace std;

int main() {
    
    tint n;
    while(cin >> n) {
        vector<tint> numbers;
        vector<bool> jolly(n, false);
      
        copy_n(istream_iterator<tint>(cin), n, back_inserter(numbers));
        for(tint i = 0; i < n-1; ++i) {
            auto idx = abs(numbers[i] - numbers[i+1]);
            if(0 < idx and idx < n) jolly[idx] = true;
        }
        cout << (count(jolly.begin(), jolly.end(), false) == 1 ? "Jolly\n" : "Not jolly\n");
    }
    
    return 0;
}