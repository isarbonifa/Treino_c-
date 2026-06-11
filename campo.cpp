#include <iostream>

using namespace std;

int campo[55]; // declaro meu vetor com 55 posições

int main() {
  int n;
  cin >> n;
  for (int i = 1; i <= n; i++) {
    cin >> campo[i]; // nesse problema vou da posição 1 até a N
  }
  for (int i = 1; i <= n; i++) {
    cout << campo[i - 1] + campo[i] + campo[i + 1] << "\n"; // o resultado para essa célula vai ser a soma da quantidade de bombas na anterior, na atual, e na próxima
  }
}
