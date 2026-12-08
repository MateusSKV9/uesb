#include <iostream>
#include <cstdlib>
using namespace std;

/*
  15. Crie as estruturas Data, Endereco e Cliente, sendo que Cliente devera
  possuir uma variavel do tipo Data e uma do tipo Endereco.
  Leia dinamicamente N clientes e determine quantos pertencem a mesma cidade
  e nasceram depois de um ano informado pelo usuario.
*/

struct Data {
  int dia;
  int mes;
  int ano;
};

struct Endereco {
  char cidade[100];
};

struct Cliente {
  int codigo;
  char nome[100];
  Data nascimento;
  Endereco endereco;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de clientes: ";
  cin >> n;

  Cliente *clientes = (Cliente*) malloc(n * sizeof(Cliente));

  if (clientes == nullptr) return 1;

  for (int i = 0; i < n; i++) {
    cout << "\n==== CLIENTE " << i + 1 << " ====\n";

    cout << "Codigo: ";
    cin >> clientes[i].codigo;

    cin.ignore();

    cout << "Nome: ";
    cin.getline(clientes[i].nome, 100);

    cout << "Dia de nascimento: ";
    cin >> clientes[i].nascimento.dia;

    cout << "Mes de nascimento: ";
    cin >> clientes[i].nascimento.mes;

    cout << "Ano de nascimento: ";
    cin >> clientes[i].nascimento.ano;

    cin.ignore();

    cout << "Cidade: ";
    cin.getline(clientes[i].endereco.cidade, 100);
  }

  string cidade;
  int ano;

  cout << "\nCidade desejada: ";
  getline(cin, cidade);

  cout << "Ano de referencia: ";
  cin >> ano;

  int contador = 0;

  // Verificar os clientes
  for (int i = 0; i < n; i++) {
    if (clientes[i].endereco.cidade == cidade && clientes[i].nascimento.ano > ano) {
      contador++;
    }
  }

  cout << "\nQuantidade de clientes encontrados: " << contador;

  free(clientes);

  return 0;
}
