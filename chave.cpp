#include <iostream>
#include <stack>
#include <string>

using namespace std;

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin >> n; 

    cin.ignore(); 

    stack<char> pilha;
    bool ok = true;

    while (n--) {
        string linha;
        getline(cin, linha);

        if (!ok) continue; 

        for (char c : linha) {
            if (c == '{') {
                pilha.push(c);
            } 
            else if (c == '}') {
                if (pilha.empty()) {
                    ok = false;
                } else {
                    pilha.pop(); 
                }
            }
        }
    }

    if (!pilha.empty()) {
        ok = false;
    }

    if (ok) {
        cout << "S\n";
    } else {
        cout << "N\n";
    }

    return 0;
}
