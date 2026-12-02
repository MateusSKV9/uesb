#include <iostream>
#include <cstdlib>
using namespace std;

/*
  1. Crie uma struct chamada Filme contendo título, ano e duração em minutos. No programa principal,
  declare um ponteiro para Filme e aloque dinamicamente memória para uma única estrutura utilizando
  malloc. Leia os dados utilizando o ponteiro e o operador ->, apresente as informações armazenadas e, ao
  final, libere corretamente a memória com free.
*/


// ———————————————————————————————————————————————

struct Filme {
  char titulo[100];
  int ano;
  int duracao;
};

// ———————————————————————————————————————————————

int main() {
  Filme *filme = (Filme*) malloc(sizeof(Filme));

  cout << "Digite o titulo do filme: ";
  cin.getline(filme->titulo, 100);

  cout << "Digite o ano do filme: ";
  cin >> filme->ano;

  cout << "Digite a duracao em minutos: ";
  cin >> filme->duracao;

  cout << "\n===== Dados do Filme =====" << endl;
  cout << "Titulo: " << filme->titulo << endl;
  cout << "Ano: " << filme->ano << endl;
  cout << "Duracao: " << filme->duracao << " minutos" << endl;

  free(filme);

  return 0;
}