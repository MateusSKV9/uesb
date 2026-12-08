
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  20. Crie uma funcao que receba um ponteiro para ponteiro de uma struct Registro,
  o tamanho atual e um novo tamanho.
  A funcao devera redimensionar o vetor utilizando realloc e atualizar corretamente
  o ponteiro do programa principal.
  Teste a funcao aumentando e diminuindo o vetor.
*/

struct Registro {
  int codigo;
  float valor;
};

// ———————————————————————————————————————————————

// Funcao para redimensionar o vetor
bool redimensionar(Registro **registros, int atual, int novo) {

  if (novo < 0)
    return false;

  if (novo == 0) {
    free(*registros);
    *registros = nullptr;
    return true;
  }

  Registro *temp = (Registro*) realloc(
    *registros,
    novo * sizeof(Registro)
  );

  if (temp == nullptr)
    return false;

  *registros = temp;

  // Inicializar as novas posicoes, caso tenha aumentado
  for (int i = atual; i < novo; i++) {
    (*registros)[i].codigo = 0;
    (*registros)[i].valor = 0;
  }

  return true;
}

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Tamanho inicial: ";
  cin >> n;

  if (n <= 0)
    return 1;

  Registro *registros = (Registro*) malloc(
    n * sizeof(Registro)
  );

  if (registros == nullptr)
    return 1;

  // Preencher o vetor inicial
  for (int i = 0; i < n; i++) {
    cout << "\nCodigo: ";
    cin >> registros[i].codigo;

    cout << "Valor: ";
    cin >> registros[i].valor;
  }

  int novo;

  // Teste de aumento
  cout << "\nNovo tamanho para aumentar: ";
  cin >> novo;

  if (novo <= n) {
    cout << "O tamanho deve ser maior que o atual!";
    free(registros);
    return 1;
  }

  if (!redimensionar(&registros, n, novo)) {
    cout << "Erro na realocacao!";
    free(registros);
    return 1;
  }

  n = novo;

  cout << "\n--- VETOR APOS AUMENTO ---\n";

  for (int i = 0; i < n; i++) {
    if (registros[i].codigo == 0) {
      cout << "\nPosicao " << i << " ainda nao preenchida.";
    } else {
      cout << "\nCodigo: " << registros[i].codigo;
      cout << "\nValor: " << registros[i].valor;
    }
  }

  // Preencher as novas posicoes
  for (int i = 0; i < n; i++) {
    if (registros[i].codigo == 0) {
      cout << "\n\nNovo codigo: ";
      cin >> registros[i].codigo;

      cout << "Novo valor: ";
      cin >> registros[i].valor;
    }
  }

  // Teste de diminuicao
  cout << "\nNovo tamanho para diminuir: ";
  cin >> novo;

  if (novo < 1 || novo >= n) {
    cout << "O tamanho deve ser menor que o atual e maior que zero!";
    free(registros);
    return 1;
  }

  if (!redimensionar(&registros, n, novo)) {
    cout << "Erro na realocacao!";
    free(registros);
    return 1;
  }

  n = novo;

  cout << "\n--- VETOR APOS DIMINUICAO ---\n";

  for (int i = 0; i < n; i++) {
    cout << "\nCodigo: " << registros[i].codigo;
    cout << "\nValor: " << registros[i].valor;
  }

  free(registros);

  return 0;
}
