
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  12. Utilizando um vetor dinamico de struct Pessoa contendo codigo e nome,
  implemente uma funcao que insira um novo registro mantendo o vetor ordenado pelo codigo.
  Caso nao haja capacidade disponivel, o vetor devera ser ampliado antes da insercao.
*/

struct Pessoa {
  int codigo;
  string nome;
};

// ———————————————————————————————————————————————

// Funcao para inserir uma pessoa ordenadamente
void inserir(Pessoa **pessoas, int *quantidade, int *capacidade) {

  if (*quantidade == *capacidade) {
    *capacidade += 3;

    Pessoa *temp = (Pessoa*) realloc(*pessoas, *capacidade * sizeof(Pessoa));

    if (temp == nullptr) {
      cout << "Erro na realocacao!";
      *capacidade -= 3;
      return;
    }

    *pessoas = temp;
  }

  Pessoa nova;

  cout << "\nCodigo: ";
  cin >> nova.codigo;

  cin.ignore();

  cout << "Nome: ";
  getline(cin, nova.nome);

  int pos = 0;

  // Encontrar a posicao correta
  while (pos < *quantidade && (*pessoas)[pos].codigo < nova.codigo) {
    pos++;
  }

  // Deslocar os elementos para a direita
  for (int i = *quantidade; i > pos; i--) {
    (*pessoas)[i] = (*pessoas)[i - 1];
  }

  // Inserir o novo registro
  (*pessoas)[pos] = nova;

  (*quantidade)++;
}

// ———————————————————————————————————————————————

int main() {
  int quantidade = 0;
  int capacidade = 3;

  Pessoa *pessoas = (Pessoa*) malloc(capacidade * sizeof(Pessoa));

  int n;
  cout << "Quantidade de insercoes: ";
  cin >> n;

  for (int i = 0; i < n; i++) {
    inserir(&pessoas, &quantidade, &capacidade);
  }

  cout << "\n==== PESSOAS ORDENADAS ====\n";

  for (int i = 0; i < quantidade; i++) {
    cout << "\nCodigo: " << pessoas[i].codigo;
    cout << "\nNome: " << pessoas[i].nome << "\n";
  }

  free(pessoas);

  return 0;
}
