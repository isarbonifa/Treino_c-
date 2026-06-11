#include <iostream>
#include <vector>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int n;
	cin >> n;
	
	vector<bool> ok(15, false);
	vector<int> ans;
	
	for (int i=0; i<n; i++){
		int x;
		cin >> x;
		
		if(!ok[x]){
			ok[x] = true;
		} else{
			ans.push_back(x);
		}
	}
	
	for (int i=0; i< ans.size()-1; i++){
		for (int j=i+1; j<ans.size(); j++){
			if (ans[i]>ans[j]){
				int c = ans[i];
				ans[i] = ans[j];
				ans[j] = c;
			}
		}
	}
	
	for(int i=0; i<ans.size(); i++){
		cout << ans[i] << " ";
	}
	
	return 0;
	
}
