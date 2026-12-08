
#include <iostream>
using namespace std;

/*
  10. Utilizando uma struct Disciplina contendo nome, quantidade de avaliações e um ponteiro para as notas,
  implemente funções para criar, preencher, calcular média e liberar completamente uma disciplina. O programa
  deverá garantir que toda a memória alocada dinamicamente seja liberada corretamente.
*/

struct Disciplina {
  char nome[100];
  int quantidade;
  float *notas;
};

// ———————————————————————————————————————————————

Disciplina criarDisciplina() {
  Disciplina d;

  cout << "Nome da disciplina: ";
  cin.getline(d.nome, 100);
  

  cout << "Quantidade de avaliacoes: ";
  cin >> d.quantidade;

  d.notas = new float[d.quantidade];

  return d;
}

// ———————————————————————————————————————————————

void preencher(Disciplina *d) {
  for (int i = 0; i < d->quantidade; i++) {
    cout << "Nota " << i + 1 << ": ";
    cin >> d->notas[i];
  }
}

// ———————————————————————————————————————————————

float calcularMedia(Disciplina *d) {
  float soma = 0;

  for (int i = 0; i < d->quantidade; i++) {
    soma += d->notas[i];
  }

  if (d->quantidade == 0) return 0;

  return soma / d->quantidade;
}

// ———————————————————————————————————————————————

void liberar(Disciplina *d) {
  delete[] d->notas;

  d->notas = nullptr;
  d->quantidade = 0;
}

// ———————————————————————————————————————————————

int main() {
  Disciplina disciplina = criarDisciplina();

  preencher(&disciplina);

  float media = calcularMedia(&disciplina);

  cout << "\nDisciplina: " << disciplina.nome;
  cout << "\nMedia: " << media;

  liberar(&disciplina);

  return 0;
}
