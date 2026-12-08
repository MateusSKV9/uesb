
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  14. Crie uma struct chamada Estatistica contendo menor valor, maior valor,
  media e quantidade de valores acima da media.
  Desenvolva uma funcao que receba um vetor dinamico de inteiros e retorne
  uma estrutura Estatistica preenchida com todos esses resultados.
*/

struct Estatistica {
  int menor;
  int maior;
  float media;
  int acimaMedia;
};

// ———————————————————————————————————————————————

// Funcao para calcular as estatisticas
Estatistica calcularEstatisticas(int *vetor, int n) {
  Estatistica e;

  e.acimaMedia = 0;
  e.menor = vetor[0];
  e.maior = vetor[0];

  int soma = 0;

  for (int i = 0; i < n; i++) {
    soma += vetor[i];

    if (vetor[i] < e.menor)
      e.menor = vetor[i];

    if (vetor[i] > e.maior)
      e.maior = vetor[i];
  }

  e.media = (float) soma / n;

  // Contar valores acima da media
  for (int i = 0; i < n; i++) {
    if (vetor[i] > e.media) e.acimaMedia++;
  }

  return e;
}

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de valores: ";
  cin >> n;

  if (n <= 0) {
    cout << "Quantidade invalida!";
    return 1;
  }

  int *vetor = (int*) malloc(n * sizeof(int));

  for (int i = 0; i < n; i++) {
    cout << "Valor: ";
    cin >> vetor[i];
  }

  Estatistica resultado = calcularEstatisticas(vetor, n);

  cout << "\n==== ESTATISTICAS ====\n";

  cout << "\nMenor valor: " << resultado.menor;
  cout << "\nMaior valor: " << resultado.maior;
  cout << "\nMedia: " << resultado.media;
  cout << "\nValores acima da media: " << resultado.acimaMedia;

  free(vetor);

  return 0;
}
