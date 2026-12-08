
#include <iostream>
#include <cstdlib>
#include <cstring>
using namespace std;

/*
  18. Crie uma struct chamada Produto contendo codigo, nome, preco e categoria.
  Leia dinamicamente N produtos. Depois, leia uma categoria e crie outro vetor
  contendo apenas os produtos daquela categoria.
  O novo vetor devera possuir exatamente o tamanho necessario.
*/

struct Produto {
  int codigo;
  char nome[100];
  float preco;
  char categoria[50];
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de produtos: ";
  cin >> n;

  if (n <= 0)
    return 1;

  Produto *produtos = (Produto*) malloc(
    n * sizeof(Produto)
  );

  if (produtos == nullptr)
    return 1;

  // Leitura dos produtos
  for (int i = 0; i < n; i++) {
    cout << "\nCodigo: ";
    cin >> produtos[i].codigo;

    cin.ignore();

    cout << "Nome: ";
    cin.getline(produtos[i].nome, 100);

    cout << "Preco: ";
    cin >> produtos[i].preco;

    cin.ignore();

    cout << "Categoria: ";
    cin.getline(produtos[i].categoria, 50);
  }

  char categoria[50];

  cout << "\nCategoria desejada: ";
  cin.getline(categoria, 50);

  int quantidade = 0;

  // Contar produtos da categoria
  for (int i = 0; i < n; i++) {
    if (strcmp(produtos[i].categoria, categoria) == 0) {
      quantidade++;
    }
  }

  // Alocacao exata
  Produto *filtrados = nullptr;

  if (quantidade > 0) {
    filtrados = (Produto*) malloc(
      quantidade * sizeof(Produto)
    );

    if (filtrados == nullptr) {
      free(produtos);
      return 1;
    }
  }

  // Copiar produtos da categoria
  int pos = 0;

  for (int i = 0; i < n; i++) {
    if (strcmp(produtos[i].categoria, categoria) == 0) {
      filtrados[pos] = produtos[i];
      pos++;
    }
  }

  cout << "\n--- PRODUTOS ENCONTRADOS ---\n";

  for (int i = 0; i < quantidade; i++) {
    cout << "\nCodigo: " << filtrados[i].codigo;
    cout << "\nNome: " << filtrados[i].nome;
    cout << "\nPreco: " << filtrados[i].preco;
    cout << "\nCategoria: " << filtrados[i].categoria << "\n";
  }

  cout << "\nQuantidade encontrada: " << quantidade;

  free(produtos);
  free(filtrados);

  return 0;
}
