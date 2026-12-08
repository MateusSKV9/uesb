
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  7. Crie uma struct chamada Celula contendo um valor inteiro e um campo lógico indicando se a posição está
  ativa. Aloque dinamicamente uma matriz de L x C estruturas em um único bloco de memória. Leia os valores e
  determine qual linha possui a maior soma considerando apenas as células ativas.
*/

struct Celula {
  int valor;
  bool ativa;
};

// ———————————————————————————————————————————————

int main() {
  int l, c;

  cout << "Quantidade de linhas: ";
  cin >> l;

  cout << "Quantidade de colunas: ";
  cin >> c;

  Celula *matriz = (Celula*) malloc(l * c * sizeof(Celula));

  for (int i = 0; i < l; i++) {
    for (int j = 0; j < c; j++) {
      int pos = i * c + j;

      cout << "\nValor [" << i << "][" << j << "]: ";
      cin >> matriz[pos].valor;

      cout << "Ativa? (1 = Sim / 0 = Nao): ";
      cin >> matriz[pos].ativa;
    }
  }

  int maiorSoma = -1;
  int linhaMaior = -1;

  // Calculo das somas
  for (int i = 0; i < l; i++) {
    int soma = 0;

    for (int j = 0; j < c; j++) {
      int pos = i * c + j;

      if (matriz[pos].ativa) {
        soma += matriz[pos].valor;
      }
    }

    cout << "\nSoma da linha " << i << ": " << soma;

    if (linhaMaior == -1 || soma > maiorSoma) {
      maiorSoma = soma;
      linhaMaior = i;
    }
  }

  cout << "\n\nLinha com maior soma: " << linhaMaior;
  cout << "\nMaior soma: " << maiorSoma;

  free(matriz);

  return 0;
}
