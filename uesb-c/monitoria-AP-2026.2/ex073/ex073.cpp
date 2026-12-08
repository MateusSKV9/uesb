
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  11. Crie uma struct chamada Catalogo contendo um ponteiro para um vetor de produtos,
  a quantidade de registros válidos e a capacidade atualmente alocada.
  Implemente uma função que insira novos produtos e aumente a capacidade do vetor
  somente quando necessário.
*/

struct Produto {
  int codigo;
  string nome;
  float preco;
};

struct Catalogo {
  Produto *produtos;
  int quantidade;
  int capacidade;
};

// ———————————————————————————————————————————————

// Funcao para inicializar o catalogo
void inicializar(Catalogo *c) {
  c->quantidade = 0;
  c->capacidade = 3;

  c->produtos = (Produto*) malloc(c->capacidade * sizeof(Produto));
}

// ———————————————————————————————————————————————

// Funcao para inserir um produto
void inserir(Catalogo *c) {
  if (c->quantidade == c->capacidade) {
    c->capacidade += 3;

    Produto *temp = (Produto*) realloc(c->produtos, c->capacidade * sizeof(Produto));

    c->produtos = temp;
  }

  int pos = c->quantidade;

  cout << "\nCodigo: ";
  cin >> c->produtos[pos].codigo;

  cin.ignore();

  cout << "Nome: ";
  getline(cin, c->produtos[pos].nome);

  cout << "Preco: ";
  cin >> c->produtos[pos].preco;

  c->quantidade++;
}

// ———————————————————————————————————————————————

void liberar(Catalogo *c) {
  free(c->produtos);

  c->produtos = nullptr;
  c->quantidade = 0;
  c->capacidade = 0;
}

// ———————————————————————————————————————————————

int main() {
  Catalogo catalogo;

  inicializar(&catalogo);

  int opcao;

  do {
    cout << "\n1 - Inserir produto";
    cout << "\n0 - Sair";
    cout << "\nOpcao: ";
    cin >> opcao;

    if (opcao == 1) inserir(&catalogo);

  } while (opcao != 0);

  cout << "\n--- PRODUTOS CADASTRADOS ---\n";

  for (int i = 0; i < catalogo.quantidade; i++) {
    cout << "\nCodigo: " << catalogo.produtos[i].codigo;
    cout << "\nNome: " << catalogo.produtos[i].nome;
    cout << "\nPreco: " << catalogo.produtos[i].preco << "\n";
  }

  cout << "\nQuantidade: " << catalogo.quantidade;
  cout << "\nCapacidade: " << catalogo.capacidade;

  liberar(&catalogo);

  return 0;
}
