
#include <iostream>
#include <cstdlib>
using namespace std;

/* 
  2. Crie uma struct chamada Produto contendo código, nome, preço e quantidade. Leia N produtos em um
  vetor alocado com malloc. Remova logicamente todos os produtos cuja quantidade seja zero e, após o
  deslocamento dos registros válidos, utilize realloc para reduzir fisicamente o vetor ao novo tamanho.
*/

struct Produto {
  int codigo;
  char nome[100];
  float preco;
  int quantidade;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de produtos: ";
  cin >> n;

  Produto *produtos = (Produto*) malloc(n * sizeof(Produto));

  for (int i = 0; i < n; i++) {
    cout << "\nCodigo: ";
    cin >> produtos[i].codigo;

    cin.ignore();

    cout << "Nome: ";
    cin.getline(produtos[i].nome, 100);

    cout << "Preco: ";
    cin >> produtos[i].preco;

    cout << "Quantidade: ";
    cin >> produtos[i].quantidade;
  }

  int validos = 0;

  // Remocao logica e deslocamento
  for (int i = 0; i < n; i++) {
    if (produtos[i].quantidade != 0) {
      produtos[validos] = produtos[i];
      validos++;
    }
  }

  // Reducao fisica
  if (validos > 0) {
    Produto *temp = (Produto*) realloc(produtos, validos * sizeof(Produto));

    if (temp != nullptr) produtos = temp;
  } else {
    free(produtos);
    produtos = nullptr;
  }

  cout << "\n==== PRODUTOS VALIDOS ====\n";

  for (int i = 0; i < validos; i++) {
    cout << "\nCodigo: " << produtos[i].codigo;
    cout << "\nNome: " << produtos[i].nome;
    cout << "\nPreco: " << produtos[i].preco;
    cout << "\nQuantidade: " << produtos[i].quantidade << "\n";
  }

  cout << "\nQuantidade final: " << validos;

  free(produtos);

  return 0;
}
