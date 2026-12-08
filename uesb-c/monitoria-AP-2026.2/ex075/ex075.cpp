
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  13. Crie um vetor dinamico de estruturas Pedido. Desenvolva uma funcao que
  remova um pedido pelo seu numero, desloque os elementos posteriores e reduza
  a area alocada quando a quantidade de elementos validos ficar menor que
  metade da capacidade.
*/

struct Pedido {
  int numero;
  float valor;
};

// ———————————————————————————————————————————————

// Funcao para remover um pedido
void remover(Pedido **pedidos, int *quantidade, int *capacidade, int numero) {
  int pos = -1;

  // Procurar o pedido
  for (int i = 0; i < *quantidade; i++) {
    if ((*pedidos)[i].numero == numero) {
      pos = i;
      break;
    }
  }

  if (pos == -1) {
    cout << "Pedido nao encontrado!";
    return;
  }

  // Deslocar os elementos
  for (int i = pos; i < *quantidade - 1; i++) {
    (*pedidos)[i] = (*pedidos)[i + 1];
  }

  (*quantidade)--;

  cout << "\nPedido removido!";

  // Verificar se precisa reduzir a capacidade
  if (*quantidade < *capacidade / 2.0) {
    int novaCapacidade = *capacidade / 2;

    if (novaCapacidade < *quantidade)
      novaCapacidade = *quantidade;

    if (novaCapacidade == 0) {
      free(*pedidos);
      *pedidos = nullptr;
      *capacidade = 0;
    } else {
      Pedido *temp = (Pedido*) realloc(
        *pedidos,
        novaCapacidade * sizeof(Pedido)
      );

      if (temp != nullptr) {
        *pedidos = temp;
        *capacidade = novaCapacidade;
      }
    }
  }
}

// ———————————————————————————————————————————————

int main() {
  int quantidade, capacidade;

  cout << "Quantidade de pedidos: ";
  cin >> quantidade;

  capacidade = quantidade;

  Pedido *pedidos = (Pedido*) malloc(capacidade * sizeof(Pedido));

  if (pedidos == nullptr && capacidade > 0) return 1;

  for (int i = 0; i < quantidade; i++) {
    cout << "\nNumero: ";
    cin >> pedidos[i].numero;

    cout << "Valor: ";
    cin >> pedidos[i].valor;
  }

  int numero;

  cout << "\nNumero do pedido a remover: ";
  cin >> numero;

  remover(&pedidos, &quantidade, &capacidade, numero);

  cout << "\n\n==== PEDIDOS RESTANTES ====\n";

  for (int i = 0; i < quantidade; i++) {
    cout << "\nNumero: " << pedidos[i].numero;
    cout << "\nValor: " << pedidos[i].valor << "\n";
  }

  cout << "\nQuantidade: " << quantidade;
  cout << "\nCapacidade: " << capacidade;

  free(pedidos);

  return 0;
}
