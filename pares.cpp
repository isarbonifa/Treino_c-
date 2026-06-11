#include<iostream>
#include<vector>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	vector<int> sla;
	vector<int> nsei;
	
	for (int i=0; i<10; i++){
		int x;
		cin >> x;
				
		if (x%2==0){
			sla.push_back(x);
			
		} else{
			nsei.push_back(x);
			
		}
	}
	
	for (int i =0; i<sla.size(); i++){
		cout << sla[i] << " ";
	}
	cout << "\n";
	
	for (int i=0; i<nsei.size(); i++){
		cout << nsei[i] << " ";
	}
	return 0;
}
