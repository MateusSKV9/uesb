#include <iostream>
#include <cstdlib>
using namespace std;

/*
  4. Crie uma struct chamada Sensor contendo identificador e leitura. Inicialmente, leia uma quantidade N de
  sensores e aloque dinamicamente um vetor de estruturas com malloc. Depois de preencher os dados, leia
  uma nova quantidade M, maior que N, e utilize realloc para ampliar o vetor. Leia somente os dados das
  novas posições, mantendo os registros anteriores. Ao final, apresente todos os sensores e libere
  corretamente a memória.
*/

// ———————————————————————————————————————————————

struct Sensor {
  char identificador[100];
  float leitura;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Digite a quantidade inicial de sensores: ";
  cin >> n;

  Sensor *sensores = (Sensor*) malloc(n * sizeof(Sensor));

  cout << "\n===== INSERINDO DADOS INICIAIS =====" << endl;
  for (int i = 0; i < n; i++) {
    cout << "\nDigite os dados do sensor " << i << ":" << endl;
    cin.ignore();

    cout << "Digite o identificador: ";
    cin.getline((sensores + i)->identificador, 100);

    cout << "Digite a leitura: ";
    cin >> (sensores + i)->leitura;
  }

  int m;
  cout << "\nDigite a nova quantidade de sensores (maior que " << n << "): ";
  cin >> m;

  if (m <= n) {
    cout << "A nova quantidade deve ser maior que " << n << "." << endl;
    free(sensores);
    return 1;
  }

  sensores = (Sensor*) realloc(sensores, m * sizeof(Sensor));

  cout << "\n===== INSERINDO NOVOS DADOS =====" << endl;
  for (int i = n; i < m; i++) {
    cout << "\nDigite os dados do sensor " << i << ":" << endl;
    cin.ignore();

    cout << "Digite o identificador: ";
    cin.getline((sensores + i)->identificador, 100);

    cout << "Digite a leitura: ";
    cin >> (sensores + i)->leitura;
  }

  cout << "\n===== EXIBINDO TODOS OS SENSORES =====" << endl;
  for (int i = 0; i < m; i++) {
    cout << "[" << i << "] - Identificador: " << (sensores + i)->identificador << " - Leitura: " << (sensores + i)->leitura << endl;
  }

  free(sensores);

  return 0;
}