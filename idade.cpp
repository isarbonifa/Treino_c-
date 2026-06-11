#include <iostream> //pro cout (saída) e pro cin(entrada)
#include <algorithm> // para usar min e max

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int n1, n2, n3;
	cin >> n1;
	cin >> n2;
	cin >> n3;
	
	if (n1 >= min(n2,n3) && n1 <= max(n2,n3)) cout << n1 << "\n";
	else if (n2 >= min(n1,n3) && n2 <= max(n1,n3)) cout << n2 << "\n";
	else cout << n3 << "\n";
}
