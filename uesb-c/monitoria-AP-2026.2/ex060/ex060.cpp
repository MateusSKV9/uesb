#include <iostream>
#include <cstdlib>
using namespace std;

/*
  3. Crie uma struct chamada Passagem contendo código, destino e valor. Leia a quantidade N de passagens
  e aloque dinamicamente um vetor de estruturas utilizando malloc. Desenvolva uma função que receba um
  ponteiro para o primeiro elemento do vetor e sua quantidade e retorne um ponteiro para a passagem de
  maior valor. No programa principal, apresente os dados da estrutura apontada pelo ponteiro retornado e
  libere a memória ao final.
*/


// ———————————————————————————————————————————————

struct Passagem {
  int codigo;
  char destino[100];
  float valor;
};

// ———————————————————————————————————————————————

Passagem* encontraPassagemMaisCara(Passagem *passagens, int n) {
  Passagem *passagemMaisCaraAtual = passagens;
  float valorMaxAtual = 0;

  for (int i = 0;i < n;i++) {
    if((passagens+i)->valor > valorMaxAtual) {
      passagemMaisCaraAtual = (passagens + i);
      valorMaxAtual = (passagens + i)->valor;
    }
  }
  
  return passagemMaisCaraAtual;
}

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Digite a quantidade de passagens: ";
  cin >> n;

  Passagem *passagens = (Passagem*) malloc(n * sizeof(Passagem));

  cout << "===== INSERINDO DADOS =====" << endl;
  for (int i = 0; i < n; i++) {
    cout << "\nDigite os dados da passagem " << i << ": " << endl;

    cout << "Digite o codigo: ";
    cin >> (passagens + i)->codigo;
    cin.ignore();

    cout << "Digite o destino: ";
    cin.getline((passagens + i)->destino, 100);

    cout << "Digite o valor: ";
    cin >> (passagens + i)->valor;
  }

  cout << "\n===== EXIBINDO DADOS =====" << endl;
  for (int i = 0; i < n; i++) {
    cout << "Passagem " << (passagens + i)->codigo  << " - " << (passagens + i)->destino << " - " << (passagens + i)->valor << endl;
  }

  Passagem *passagemMaisCara = encontraPassagemMaisCara(passagens, n);

  cout << "\n-------------------------------\n";

  cout << "Passagem mais cara:  " << passagemMaisCara->codigo << " - " << passagemMaisCara->destino << " - " << passagemMaisCara->valor << endl;

  free(passagens);
  free(passagemMaisCara);

  return 0;
}