#include <iostream>
#include <string>
#include <stack>   // Inclui a biblioteca da estrutura de dados Pilha

using namespace std;

// Função que resolve uma única instância (uma única linha de teste)
void resolve_instancia() {
    string s;
    cin >> s; // Lê a cadeia de caracteres (ex: "([{}])")

    stack<char> pilha; // Cria uma pilha vazia que vai guardar caracteres (char)
    bool ok = true;    // Variável de controle para sabermos se a string é válida ou não

    // Passamos por cada caractere 'c' da string 's'
    for (char c : s) {
        
        // Se for um caractere de ABERTURA, colocamos ele no topo da pilha
        if (c == '(' || c == '[' || c == '{') {
            pilha.push(c); // O comando .push() insere o elemento no topo
        } 
        // Se for um caractere de FECHAMENTO...
        else {
            // Se encontrarmos um fechamento mas a pilha estiver VAZIA,
            // significa que tentaram fechar algo que nunca foi aberto (ex: "())")
            if (pilha.empty()) {
                ok = false;
                break; // Interrompe o loop pois já sabemos que está errado
            }

            // Pegamos quem está no topo da pilha (o último caractere de abertura guardado)
            char topo = pilha.top();

            // Verificamos se o caractere de fechamento atual combina com o do topo
            if (c == ')' && topo == '(') {
                pilha.pop(); // Se combinar, removemos o topo da pilha com .pop()
            } 
            else if (c == ']' && topo == '[') {
                pilha.pop(); // Combina colchetes, remove da pilha
            } 
            else if (c == '}' && topo == '{') {
                pilha.pop(); // Combina chaves, remove da pilha
            } 
            // Se não combinar com nenhum (ex: o topo era '[' e apareceu ')'), a expressão é inválida
            else {
                ok = false;
                break; // Interrompe o loop
            }
        }
    }

    // Depois de analisar toda a string, se ainda sobrou algo dentro da pilha,
    // significa que alguma abertura ficou sem seu fechamento correspondente (ex: "({[]")
    if (!pilha.empty()) {
        ok = false;
    }

    // Imprime 'S' se tudo deu certo, ou 'N' se houve algum erro
    if (ok) {
        cout << "S\n";
    } else {
        cout << "N\n";
    }
}

int main() {
    // Otimização de entrada e saída padrão para a OBI
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t; // Lê a quantidade de instâncias/casos de teste (T)

    // Executa a função de resolver o problema T vezes
    while (t--) {
        resolve_instancia();
    }

    return 0;
}
