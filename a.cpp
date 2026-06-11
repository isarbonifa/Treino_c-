# include <iostream>
# include <vector>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int n, m;
	cin >> n >> m;
	
	int cont = 0;
	vector<bool> ok(105, false);
	
	for (int i=0; i<m; i++){
		int x;
		cin >> x;
		
		if (!ok[x]){ 
			ok[x] = true;
			cont++;
		}
	}
	
	cout << n - cont << "\n";
}
