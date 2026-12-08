#include <iostream>
#include <cstdlib>
using namespace std;

/*
  1. Crie uma struct chamada Aluno contendo matrícula, nome e nota. Inicialmente, o programa deverá alocar
  espaço para 3 alunos utilizando malloc. Sempre que a capacidade for atingida, o vetor deverá ter sua
  capacidade aumentada em mais 3 posições utilizando realloc. A leitura deverá continuar até que o usuário
  informe matrícula igual a zero. Ao final, apresente todos os alunos cadastrados, a quantidade utilizada e a
  capacidade final do vetor.
*/

struct Aluno {
  int matricula;
  char nome[100];
  float nota;
};

// ———————————————————————————————————————————————

int main() {
  int quantidade = 0;
  int capacidade = 3;

  Aluno *alunos = (Aluno*) malloc(capacidade * sizeof(Aluno));

  while (true) {
    Aluno novo;

    cout << "\nMatricula (0 para sair): ";
    cin >> novo.matricula;

    if (novo.matricula == 0) break;
    cin.ignore();

    cout << "Nome: ";
    cin.getline(novo.nome, 100);

    cout << "Nota: ";
    cin >> novo.nota;

    if (quantidade == capacidade) {
      capacidade += 3;

      Aluno *temp = (Aluno*) realloc(alunos, capacidade * sizeof(Aluno));

      if (temp == NULL) {
        cout << "Erro na realocacao!";
        free(alunos);
        return 1;
      }

      alunos = temp;
    }

    alunos[quantidade] = novo;
    quantidade++;
  }

  cout << "\n==== ALUNOS CADASTRADOS ====\n";

  for (int i = 0; i < quantidade; i++) {
    cout << "\nMatricula: " << alunos[i].matricula;
    cout << "\nNome: " << alunos[i].nome;
    cout << "\nNota: " << alunos[i].nota << "\n";
  }

  cout << "\nQuantidade utilizada: " << quantidade;
  cout << "\nCapacidade final: " << capacidade;

  free(alunos);

  return 0;
}
