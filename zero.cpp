#include <iostream>
#include <stack>

using namespace std;

int main(){
	
	int N;
	cin >> N;
	
	stack<int> p;

	for (int c=0; c<N; c++){
		int s;
		cin >> s;
		
		if (s!=0){
			p.push(s);
		}
	
		if (s==0){
			p.pop();
		}
	}
	
	int ans=0;
	while (p.size()>0){
		ans += p.top();
		p.pop();
	}
	
	cout << ans << "\n";
}

