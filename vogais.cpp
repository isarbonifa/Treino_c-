#include <iostream>
#include <string>

using namespace std;

int main(){
	string word;
	cin >> word;
	
	string word_Cons = "";
	string word_Vogal = "";
	
	for (char c : word){
		if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u'){
			word_Vogal += c;
		} else{
			word_Cons += c;
		}
	}
	
	cout << "Vogais: " << word_Vogal << "\n";
	cout << "Consoantes: " << word_Cons << "\n";
}
