
#include <iostream>
#include <cstdlib>
#include <cstring>
using namespace std;

/*
  16. Crie uma struct chamada Aluno contendo nome, media e idade.
  Leia dinamicamente N alunos e ordene o vetor em ordem decrescente de media.
  Em caso de medias iguais, o aluno de menor idade devera aparecer primeiro.
*/

struct Aluno {
  char nome[100];
  float media;
  int idade;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de alunos: ";
  cin >> n;

  if (n <= 0)
    return 1;

  Aluno *alunos = (Aluno*) malloc(
    n * sizeof(Aluno)
  );

  if (alunos == nullptr)
    return 1;

  // Leitura dos alunos
  for (int i = 0; i < n; i++) {
    cout << "\nNome: ";
    cin >> ws;
    cin.getline(alunos[i].nome, 100);

    cout << "Media: ";
    cin >> alunos[i].media;

    cout << "Idade: ";
    cin >> alunos[i].idade;
  }

  // Ordenacao utilizando Bubble Sort
  for (int i = 0; i < n - 1; i++) {
    for (int j = 0; j < n - 1 - i; j++) {

      bool trocar = false;

      if (alunos[j].media < alunos[j + 1].media) {
        trocar = true;
      }
      else if (alunos[j].media == alunos[j + 1].media &&
               alunos[j].idade > alunos[j + 1].idade) {
        trocar = true;
      }

      if (trocar) {
        Aluno temp = alunos[j];
        alunos[j] = alunos[j + 1];
        alunos[j + 1] = temp;
      }
    }
  }

  cout << "\n--- ALUNOS ORDENADOS ---\n";

  for (int i = 0; i < n; i++) {
    cout << "\nNome: " << alunos[i].nome;
    cout << "\nMedia: " << alunos[i].media;
    cout << "\nIdade: " << alunos[i].idade << "\n";
  }

  free(alunos);

  return 0;
}
