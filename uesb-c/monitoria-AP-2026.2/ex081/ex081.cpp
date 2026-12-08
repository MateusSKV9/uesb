
#include <iostream>
#include <cstdlib>
#include <cmath>
using namespace std;

/*
  19. Crie uma struct chamada Conta contendo numero, titular e saldo.
  Leia um vetor dinamico de contas.
  Desenvolva uma funcao que receba o vetor e retorne um ponteiro para a conta
  cujo saldo esteja mais proximo da media dos saldos.
*/

struct Conta {
  int numero;
  char titular[100];
  float saldo;
};

// ———————————————————————————————————————————————

// Funcao para encontrar a conta mais proxima da media
Conta* encontrarConta(Conta *contas, int n) {
  if (n <= 0)
    return nullptr;

  float soma = 0;

  // Calcular a soma dos saldos
  for (int i = 0; i < n; i++) {
    soma += contas[i].saldo;
  }

  float media = soma / n;

  int pos = 0;
  float menorDistancia = fabs(contas[0].saldo - media);

  // Encontrar a conta mais proxima da media
  for (int i = 1; i < n; i++) {
    float distancia = fabs(contas[i].saldo - media);

    if (distancia < menorDistancia) {
      menorDistancia = distancia;
      pos = i;
    }
  }

  return &contas[pos];
}

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de contas: ";
  cin >> n;

  if (n <= 0)
    return 1;

  Conta *contas = (Conta*) malloc(n * sizeof(Conta));

  // Leitura das contas
  for (int i = 0; i < n; i++) {
    cout << "\nNumero da conta: ";
    cin >> contas[i].numero;

    cin.ignore();

    cout << "Titular: ";
    cin.getline(contas[i].titular, 100);

    cout << "Saldo: ";
    cin >> contas[i].saldo;
  }

  Conta *resultado = encontrarConta(contas, n);

  cout << "\n==== CONTA MAIS PROXIMA DA MEDIA ====\n";

  if (resultado != nullptr) {
    cout << "\nNumero: " << resultado->numero;
    cout << "\nTitular: " << resultado->titular;
    cout << "\nSaldo: " << resultado->saldo;
  }

  free(contas);

  return 0;
}
