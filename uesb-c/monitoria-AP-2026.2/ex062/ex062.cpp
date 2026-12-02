#include <iostream>
#include <cstdlib>
using namespace std;

/*
  5. Crie uma struct chamada Pedido contendo número do pedido, quantidade de itens e valorTotal total. Leia uma
  quantidade N e aloque dinamicamente um vetor de pedidos utilizando malloc. Desenvolva uma função que
  receba o vetor, seu tamanho e dois parâmetros ponteiros. A função deverá percorrer os pedidos e
  disponibilizar, por meio desses parâmetros, a quantidade de pedidos com valorTotal superior a R$ 200,00 e a
  soma dos valorTotal desses pedidos. No programa principal, apresente os dois resultados e libere toda a
  memória utilizada.
*/

// ———————————————————————————————————————————————

struct Pedido {
  int numero;
  int quantidadeItens;
  float valorTotal;
};

// ———————————————————————————————————————————————

void analisaSuperiores(Pedido *pedidos, int n, int *ptrQtdValorSuperior, float *ptrSomaValores) {
  for (int i = 0; i < n; i++) {
    if((pedidos + i)->valorTotal > 200) {
      *ptrQtdValorSuperior += 1;
      *(ptrSomaValores) += (pedidos+i)->valorTotal;
    }
  }
  
}

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Digite a quantidade de pedidos: ";
  cin >> n;

  Pedido *pedidos = (Pedido*) malloc(n * sizeof(Pedido));

  cout << "===== INSERINDO DADOS =====" << endl;
  for (int i = 0; i < n; i++) {
    cout << "\nDigite os dados da passagem " << i << ": " << endl;

    cout << "Digite o numero: ";
    cin >> (pedidos + i)->numero;

    cout << "Digite o quantidade: ";
    cin >> (pedidos + i)->quantidadeItens;

    cout << "Digite o valorTotal: ";
    cin >> (pedidos + i)->valorTotal;
  }

  cout << "\n===== EXIBINDO DADOS =====" << endl;
  for (int i = 0; i < n; i++) {
    cout << "N. " << (pedidos + i)->numero  << " - QtdItens " << (pedidos + i)->quantidadeItens << " - Total " << (pedidos + i)->valorTotal << endl;
  }


  int qtdValorSuperior = 0;
  float somaValores = 0;

  analisaSuperiores(pedidos, n, &qtdValorSuperior, &somaValores);

  cout << "\n-------------------------------\n";

  cout << "quantidade de pedidos com valorTotal superior a R$ 200,00:  " << qtdValorSuperior << endl;
  cout << "soma dos valorTotal desses pedidos: " << somaValores;

  free(pedidos);

  return 0;
}