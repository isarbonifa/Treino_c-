#include <iostream>
#include <vector>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	vector<int> flavinho(6);
	vector<int> sorteados(6);
	
	int cont = 0;
	
	for (int i=0; i<6; i++){
		cin >> flavinho[i];
	}
	
	for (int i=0; i<6; i++){
		cin >> sorteados[i];
	}
	
	for (int i=0; i<6; i++){
		for(int j=0; j<6; j++){
			if (flavinho[i] == sorteados[j]){
				cont++;
				break;
			}
		}
	}
	
	if (cont == 6){
		cout << "sena" << "\n";
	} else if (cont == 5){
		cout << "quina\n";
	} else if (cont == 4){
		cout << "quadra\n";
	} else if (cont == 3){
		cout << "terno\n";
	} else{
		cout << "azar\n";
	}
	
	return 0;
}
