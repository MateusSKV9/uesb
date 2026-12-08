
#include <iostream>
#include <cstdlib>
using namespace std;

/*
  17. Crie uma struct chamada Venda contendo codigo do vendedor e valor da venda.
  Leia dinamicamente N vendas e gere um novo vetor de estruturas contendo,
  para cada vendedor distinto, seu codigo, quantidade de vendas e total vendido.
*/

struct Venda {
  int codigoVendedor;
  float valor;
};

struct Resumo {
  int codigoVendedor;
  int quantidadeVendas;
  float totalVendido;
};

// ———————————————————————————————————————————————

int main() {
  int n;

  cout << "Quantidade de vendas: ";
  cin >> n;

  if (n <= 0)
    return 1;

  Venda *vendas = (Venda*) malloc(n * sizeof(Venda));

  if (vendas == nullptr)
    return 1;

  // Leitura das vendas
  for (int i = 0; i < n; i++) {
    cout << "\nCodigo do vendedor: ";
    cin >> vendas[i].codigoVendedor;

    cout << "Valor da venda: ";
    cin >> vendas[i].valor;
  }

  int distintos = 0;

  // Contar vendedores distintos
  for (int i = 0; i < n; i++) {
    bool encontrado = false;

    for (int j = 0; j < i; j++) {
      if (vendas[i].codigoVendedor == vendas[j].codigoVendedor) {
        encontrado = true;
        break;
      }
    }

    if (!encontrado)
      distintos++;
  }

  // Alocacao exata do novo vetor
  Resumo *resumos = (Resumo*) malloc(
    distintos * sizeof(Resumo)
  );

  if (resumos == nullptr) {
    free(vendas);
    return 1;
  }

  // Inicializar os registros
  int pos = 0;

  for (int i = 0; i < n; i++) {
    bool encontrado = false;

    for (int j = 0; j < pos; j++) {
      if (resumos[j].codigoVendedor == vendas[i].codigoVendedor) {
        encontrado = true;
        break;
      }
    }

    if (!encontrado) {
      resumos[pos].codigoVendedor = vendas[i].codigoVendedor;
      resumos[pos].quantidadeVendas = 0;
      resumos[pos].totalVendido = 0;

      pos++;
    }
  }

  // Calcular quantidade e total vendido
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < distintos; j++) {
      if (vendas[i].codigoVendedor == resumos[j].codigoVendedor) {
        resumos[j].quantidadeVendas++;
        resumos[j].totalVendido += vendas[i].valor;
        break;
      }
    }
  }

  cout << "\n--- RESUMO POR VENDEDOR ---\n";

  for (int i = 0; i < distintos; i++) {
    cout << "\nCodigo: " << resumos[i].codigoVendedor;
    cout << "\nQuantidade de vendas: " << resumos[i].quantidadeVendas;
    cout << "\nTotal vendido: " << resumos[i].totalVendido << "\n";
  }

  free(vendas);
  free(resumos);

  return 0;
}
