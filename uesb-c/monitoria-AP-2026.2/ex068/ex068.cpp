
#include <iostream>
using namespace std;

/*
  6. Crie uma struct chamada Sensor contendo código e leitura. Aloque inicialmente um vetor de N sensores
  com new[]. Depois, leia um novo tamanho M, maior que N. Crie um novo vetor com tamanho M, copie os
  registros existentes, libere o vetor antigo e continue a leitura das novas posições.
*/

struct Sensor {
  int codigo;
  float leitura;
};

// ———————————————————————————————————————————————

int main() {
  int n, m;

  cout << "Quantidade inicial de sensores: ";
  cin >> n;

  Sensor *sensores = new Sensor[n];

  for (int i = 0; i < n; i++) {
    cout << "\nCodigo: ";
    cin >> sensores[i].codigo;

    cout << "Leitura: ";
    cin >> sensores[i].leitura;
  }

  cout << "\nNovo tamanho do vetor: ";
  cin >> m;

  if (m <= n) {
    cout << "O novo tamanho deve ser maior que N!";
    delete[] sensores;
    return 1;
  }

  // Criacao do novo vetor
  Sensor *novo = new Sensor[m];

  // Copia dos registros existentes
  for (int i = 0; i < n; i++) {
    novo[i] = sensores[i];
  }

  // Liberacao do vetor antigo
  delete[] sensores;

  // Atualizacao do ponteiro
  sensores = novo;

  // Leitura das novas posicoes
  for (int i = n; i < m; i++) {
    cout << "\nCodigo: ";
    cin >> sensores[i].codigo;

    cout << "Leitura: ";
    cin >> sensores[i].leitura;
  }

  cout << "\n==== SENSORES CADASTRADOS ====\n";

  for (int i = 0; i < m; i++) {
    cout << "\nCodigo: " << sensores[i].codigo;
    cout << "\nLeitura: " << sensores[i].leitura << "\n";
  }

  delete[] sensores;

  return 0;
}
