
#include <iostream>
using namespace std;

/*
  9. Crie uma struct chamada Turma contendo código, quantidade de alunos e um ponteiro para um vetor de
  notas. Leia N turmas. Para cada turma, aloque dinamicamente exatamente a quantidade de notas necessária.
  Ao final, determine qual turma possui a maior média.
*/

struct Turma {
  int codigo;
  int quantidade;
  float *notas;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de turmas: ";
  cin >> n;

  Turma *turmas = new Turma[n];

  float maiorMedia = 0;
  int turmaMaior = -1;

  for (int i = 0; i < n; i++) {
    cout << "\n==== TURMA " << i + 1 << " ====\n";

    cout << "Codigo: ";
    cin >> turmas[i].codigo;

    cout << "Quantidade de alunos: ";
    cin >> turmas[i].quantidade;

    turmas[i].notas = new float[turmas[i].quantidade];

    float soma = 0;

    for (int j = 0; j < turmas[i].quantidade; j++) {
      cout << "Nota do aluno " << j + 1 << ": ";
      cin >> turmas[i].notas[j];

      soma += turmas[i].notas[j];
    }

    float media = (turmas[i].quantidade > 0) ? soma / turmas[i].quantidade : 0;

    cout << "Media da turma: " << media << "\n";

    if (turmaMaior == -1 || media > maiorMedia) {
      maiorMedia = media;
      turmaMaior = i;
    }
  }

  cout << "\n==== TURMA COM MAIOR MEDIA ====\n";

  if (turmaMaior != -1) {
    cout << "Codigo: " << turmas[turmaMaior].codigo;
    cout << "\nMedia: " << maiorMedia;
  }

  // Liberacao dos vetores internos
  for (int i = 0; i < n; i++) {
    delete[] turmas[i].notas;
  }

  // Liberacao do vetor principal
  delete[] turmas;

  return 0;
}
