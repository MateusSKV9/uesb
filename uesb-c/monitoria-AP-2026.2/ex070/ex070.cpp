
#include <iostream>
using namespace std;

/*
  8. Crie uma struct chamada Medicao contendo instante e valor. Leia dinamicamente N medições e determine
  o tamanho da maior sequência consecutiva em que os valores estejam estritamente crescendo. Apresente
  também os registros pertencentes à sequência encontrada.
*/

struct Medicao {
  int instante;
  float valor;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de medicoes: ";
  cin >> n;

  Medicao *medicoes = new Medicao[n];

  for (int i = 0; i < n; i++) {
    cout << "\nInstante: ";
    cin >> medicoes[i].instante;

    cout << "Valor: ";
    cin >> medicoes[i].valor;
  }

  int maiorInicio = 0;
  int maiorTamanho = (n > 0) ? 1 : 0;

  int inicioAtual = 0;
  int tamanhoAtual = (n > 0) ? 1 : 0;

  // 0 1 2 3 4 (indices)
  // 1 3 5 4 0 (valores)
  // t = 3

  for (int i = 1; i < n; i++) {
    if (medicoes[i].valor > medicoes[i - 1].valor) {
      tamanhoAtual++;
    } else {
      inicioAtual = i;
      tamanhoAtual = 1;
    }

    if (tamanhoAtual > maiorTamanho) {
      maiorTamanho = tamanhoAtual;
      maiorInicio = inicioAtual;
    }
  }

  cout << "\nMaior sequencia: " << maiorTamanho;

  cout << "\n\n==== REGISTROS DA SEQUENCIA ====\n";

  for (int i = maiorInicio; i < maiorInicio + maiorTamanho; i++) {

    cout << "\nInstante: " << medicoes[i].instante;
    cout << "\nValor: " << medicoes[i].valor << "\n";
  }

  delete[] medicoes;

  return 0;
}
