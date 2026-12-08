
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  5. Implemente duas versões de um programa que armazene N registros de uma struct Livro: uma utilizando
  malloc/free e outra utilizando new[]/delete[]. As duas versões deverão executar o mesmo processamento:
  calcular a média do número de páginas e apresentar os livros com quantidade de páginas superior à média.
*/

struct Livro {
  char nome[100];
  int paginas;
};

// ———————————————————————————————————————————————

int main() {
  int n;
  int soma = 0;

  cout << "Quantidade de livros: ";
  cin >> n;

  Livro *livros = (Livro*) malloc(n * sizeof(Livro));

  for (int i = 0; i < n; i++) {
    cin.ignore();

    cout << "\nNome do livro: ";
    cin.getline(livros[i].nome, 100);

    cout << "Quantidade de paginas: ";
    cin >> livros[i].paginas;

    soma += livros[i].paginas;
  }

  float media = (n > 0) ? soma / n : 0;

  cout << "\nMedia de paginas: " << media;

  cout << "\n\n==== LIVROS ACIMA DA MEDIA ====\n";

  for (int i = 0; i < n; i++) {
    if (livros[i].paginas > media) {
      cout << "\nNome: " << livros[i].nome;
      cout << "\nPaginas: " << livros[i].paginas << "\n";
    }
  }

  free(livros);

  return 0;
}

// ———————————————————————————————————————————————

int main() {
  int n;
  float soma = 0;

  cout << "Quantidade de livros: ";
  cin >> n;

  Livro *livros = new Livro[n];

  for (int i = 0; i < n; i++) {
    cin.ignore();
    
    cout << "\nNome do livro: ";
    cin.getline(livros[i].nome, 100);

    cout << "Quantidade de paginas: ";
    cin >> livros[i].paginas;

    soma += livros[i].paginas;
  }

  float media = (n > 0) ? soma / n : 0;

  cout << "\nMedia de paginas: " << media;

  cout << "\n\n==== LIVROS ACIMA DA MEDIA ====\n";

  for (int i = 0; i < n; i++) {
    if (livros[i].paginas > media) {
      cout << "\nNome: " << livros[i].nome;
      cout << "\nPaginas: " << livros[i].paginas << "\n";
    }
  }

  delete[] livros;

  return 0;
}
