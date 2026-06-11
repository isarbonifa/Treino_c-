#include <iostream>  
#include <string>    
#include <vector>    
#include <cmath>     // Inclui funções matemáticas (vamos usar a abs() para calcular distâncias)

using namespace std;

bool ehVogal(char c) {
    // Se a letra for 'a' OU 'e' OU 'i' OU 'o' OU 'u', o programa retorna verdadeiro
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string p;    
    cin >> p;

    string alfabeto = "abcdefghijklmnopqrstuvxz";
    
    // Posições: 'a' está no índice 0, 'e' no 4, 'i' no 8, 'o' no 14 e 'u' no 20.
    vector<int> indices_vogais = {0, 4, 8, 14, 20};

    string resultado = "";

    for (char c : p) {
        
        // Se a letra atual 'c' passar no teste da nossa função e for uma vogal...
        if (ehVogal(c)) {
            resultado += c; // ...apenas colamos ela no final do resultado (Regra: vogais não mudam)
        } 
        // Caso contrário (se a letra atual for uma consoante)...
        else {
            resultado += c; // Regra 1: A primeira letra da cifra é a própria consoante original.

            // O método .find(c) varre o nosso alfabeto e devolve em qual posição (índice) a consoante 'c' está.
            int idx_atual = alfabeto.find(c);

            char vogal_proxima = 'a'; // Criamos uma variável para guardar a resposta da vogal (começa com 'a')
            int menor_distancia = 100; // Começamos com uma distância absurdamente alta para qualquer uma ganhar dela no primeiro teste

            // Outro loop "for-each": Para cada índice de vogal que guardamos lá no nosso vector:
            for (int idx_vogal : indices_vogais) {
                
                // Calculamos a distância entre a consoante atual e a vogal.
                // A função abs() dá o "valor absoluto" (transforma números negativos em positivos. Ex: abs(-5) vira 5)
                int distancia = abs(idx_vogal - idx_atual);
                
                // Se a distância dessa vogal for menor do que a menor distância que tínhamos encontrado até agora:
                if (distancia < menor_distancia) {
                    menor_distancia = distancia;       // Atualizamos o nosso recorde de menor distância
                    vogal_proxima = alfabeto[idx_vogal]; // Atualizamos qual é a vogal mais próxima até o momento
                }
            }
            resultado += vogal_proxima; // Regra 2: Colamos a vogal mais próxima encontrada no nosso resultado final

            char proxima_consoante = c; // Criamos uma variável para achar a próxima consoante (começa valendo ela mesma)
            
            // Se a consoante atual NÃO for a letra 'z' (pois o 'z' não tem próxima, a regra diz que ele repete 'z')
            if (c != 'z') {
                
                // Fazemos um loop clássico que começa na posição da nossa letra atual + 1, e vai até o final do alfabeto
                for (int i = idx_atual + 1; i < alfabeto.length(); i++) {
                    
                    if (!ehVogal(alfabeto[i])) {
                        proxima_consoante = alfabeto[i]; // ...significa que é uma consoante! Guardamos ela.
                        break; // Como já achamos a primeira consoante seguinte, interrompemos (break) este loop interno
                    }
                }
            }
            resultado += proxima_consoante; // Regra 3: Colamos a próxima consoante no nosso resultado final
        }
    }

    cout << resultado << "\n"; 

    return 0; 
}
