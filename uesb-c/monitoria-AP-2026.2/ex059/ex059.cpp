#include <iostream>
#include <cstdlib>
using namespace std;

/*
  2. Crie uma struct chamada Temperatura contendo cidade e valor da temperatura. Leia um número inteiro
  N e aloque dinamicamente, utilizando malloc, um vetor com N estruturas. Após preencher o vetor, calcule e
  apresente a média das temperaturas registradas e informe quantas cidades possuem temperatura acima
  dessa média. Ao final, libere a memória alocada.
*/


// ———————————————————————————————————————————————

struct Temperatura {
  char cidade[100];
  float valor;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Digite a quantidade de temperaturas: ";
  cin >> n;

  Temperatura *temperaturas = (Temperatura*) malloc(n * sizeof(Temperatura));

  cout << "===== INSERINDO DADOS =====" << endl;
  for (int i = 0; i < n; i++) {
    cout << "\nDigite os dados da temperatura " << i << ": " << endl;
    cin.ignore();

    cout << "Digite a cidade: ";
    cin.getline((temperaturas + i)->cidade, 100);

    cout << "Digite o valor: ";
    cin >> (temperaturas + i)->valor;
  }

  float soma = 0, media = 0;
  int qtdTemperaturasAcima = 0;

  for (int i = 0; i < n; i++) {
    soma += (temperaturas + i)->valor;
  }
  media = (float) soma / n;

  cout << "\n===== EXIBINDO DADOS =====" << endl;
  for (int i = 0; i < n; i++) {
    if((temperaturas + i)->valor > media) qtdTemperaturasAcima++;

    cout << "[" << i << "] - " << "Cidade" << (temperaturas + i)->cidade  << " - Temperatura " << (temperaturas + i)->valor << endl;
  }

  cout << "\nMedia das temperaturas: " << media << endl;
  cout << "Quantidade de cidades acima da media: " << qtdTemperaturasAcima << endl;

  free(temperaturas);

  return 0;
}