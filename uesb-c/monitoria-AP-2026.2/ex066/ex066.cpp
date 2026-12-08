
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  4. Crie uma struct chamada Registro contendo código e valor. Leia dois vetores dinâmicos de tamanhos N e
  M, já organizados em ordem crescente de código. Crie um terceiro vetor dinâmico com N + M posições e
  intercale os registros dos dois vetores mantendo a ordenação por código.
*/

struct Registro {
  int codigo;
  float valor;
};

// ———————————————————————————————————————————————

int main() {
  int n, m;

  cout << "Tamanho do primeiro vetor: ";
  cin >> n;

  cout << "Tamanho do segundo vetor: ";
  cin >> m;

  Registro *v1 = (Registro*) malloc(n * sizeof(Registro));
  Registro *v2 = (Registro*) malloc(m * sizeof(Registro));

  Registro *v3 = (Registro*) malloc((n + m) * sizeof(Registro));

  cout << "\n==== PRIMEIRO VETOR ====\n";

  for (int i = 0; i < n; i++) {
    cout << "Codigo: ";
    cin >> v1[i].codigo;

    cout << "Valor: ";
    cin >> v1[i].valor;
  }

  cout << "\n==== SEGUNDO VETOR ====\n";

  for (int i = 0; i < m; i++) {
    cout << "Codigo: ";
    cin >> v2[i].codigo;

    cout << "Valor: ";
    cin >> v2[i].valor;
  }

  int i = 0, j = 0, k = 0;

  // 1 3 5 7 (4)
  // 0 2 9 (3)
  // 0 1 2 3 5 

  // Intercalacao
  while (i < n && j < m) {
    if (v1[i].codigo <= v2[j].codigo) {
      v3[k] = v1[i];
      i++;
    } else {
      v3[k] = v2[j];
      j++;
    }

    k++;
  }

  // Elementos restantes do primeiro vetor
  while (i < n) {
    v3[k] = v1[i];
    i++;
    k++;
  }

  // Elementos restantes do segundo vetor
  while (j < m) {
    v3[k] = v2[j];
    j++;
    k++;
  }

  cout << "\n==== VETOR INTERCALADO ====\n";

  for (int i = 0; i < n + m; i++) {
    cout << "\nCodigo: " << v3[i].codigo;
    cout << " | Valor: " << v3[i].valor;
  }

  free(v1);
  free(v2);
  free(v3);

  return 0;
}
