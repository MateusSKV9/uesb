
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  3. Crie uma struct chamada Funcionario contendo matrícula, nome e salário. Leia N funcionários utilizando
  alocação dinâmica. Em seguida, crie dois novos vetores dinâmicos: um contendo funcionários com salário
  inferior à média salarial e outro contendo funcionários com salário maior ou igual à média. Cada vetor deverá
  possuir exatamente a quantidade necessária de posições.
*/

struct Funcionario {
  int matricula;
  char nome[100];
  float salario;
};

// ———————————————————————————————————————————————

int main() {
  int n;
  float soma = 0;

  cout << "Quantidade de funcionarios: ";
  cin >> n;

  Funcionario *funcionarios = (Funcionario*) malloc(n * sizeof(Funcionario));

  for (int i = 0; i < n; i++) {
    cout << "\nMatricula: ";
    cin >> funcionarios[i].matricula;

    cin.ignore();

    cout << "Nome: ";
    cin.getline(funcionarios[i].nome, 100);

    cout << "Salario: ";
    cin >> funcionarios[i].salario;

    soma += funcionarios[i].salario;
  }

  float media = (n > 0) ? soma / n : 0;

  int abaixo = 0;
  int acima = 0;

  // Contagem para alocacao exata
  for (int i = 0; i < n; i++) {
    if (funcionarios[i].salario < media) abaixo++;
    else acima++;
  }

  Funcionario *menores = nullptr;
  Funcionario *maiores = nullptr;

  if (abaixo > 0) menores = (Funcionario*) malloc(abaixo * sizeof(Funcionario));

  if (acima > 0) maiores = (Funcionario*) malloc(acima * sizeof(Funcionario));

  int iMenor = 0;
  int iMaior = 0;

  // Separacao dos funcionarios
  for (int i = 0; i < n; i++) {
    if (funcionarios[i].salario < media) {
      menores[iMenor] = funcionarios[i];
      iMenor++;
    } else {
      maiores[iMaior] = funcionarios[i];
      iMaior++;
    }
  }

  cout << "\nMedia salarial: " << media;

  cout << "\n\n==== ABAIXO DA MEDIA ====\n";

  for (int i = 0; i < abaixo; i++) {
    cout << menores[i].nome << " - " << menores[i].salario << "\n";
  }

  cout << "\n==== MAIOR OU IGUAL A MEDIA ====\n";

  for (int i = 0; i < acima; i++) {
    cout << maiores[i].nome << " - " << maiores[i].salario << "\n";
  }

  free(funcionarios);
  free(menores);
  free(maiores);

  return 0;
}
