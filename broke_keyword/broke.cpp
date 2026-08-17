#include <iostream>
#include <list>

using namespace std;

int main() {
    string s;

    while (cin >> s) {
        list<char> left, right; 
        for (size_t i = 0; i < s.size(); i++) {
            char c = s[i];
            if (c == '[') {
      
                right.splice(right.begin(), left);
            } else if (c == ']') {
                
                left.splice(left.end(), right);
            } else {
                left.push_back(c);
            }
        }

        left.splice(left.end(), right);

        for (char c : left) cout << c;
        cout << '\n';
    }
}
