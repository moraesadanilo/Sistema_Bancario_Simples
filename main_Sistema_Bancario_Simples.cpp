#include <iostream>
#include <string>
#include <iomanip>
#include "Sistema_Bancario_Simples.h"
using namespace std;


int main() {
    // Criação dos clientes
    Cliente cliente1("Ana", "111.111.111-11");
    Cliente cliente2("Bruno", "222.222.222-22");
    Cliente cliente3("Carla", "333.333.333-33");
    
    //cliente1.exibirCliente();
    //cliente2.exibirCliente();
    //cliente3.exibirCliente();
    
    // Criação das contas bancárias com saldos iniciais
    ContaBancaria conta1(1001, cliente1, 1000.0);
    ContaBancaria conta2(1002, cliente2);
    ContaBancaria conta3(1003, cliente3);

    //TESTE DE OPERAÇÕES: 
    conta1.transferir(159.99, conta2);                  // Transferencia 1 titular 
    conta1.transferir(200.1, conta2, conta3);           // Transferencia 2 titulares 
    conta2.depositar(19.95);                            // Deposito
    conta2.consultarSaldo();                            // Consulta de saldo
    
    conta3.transferir(50.05, conta1, conta2);           // Transferencia 2 titulares com centavo impar.
    conta1.consultarSaldo();                            // Consulta de saldo
    conta2.consultarSaldo();                            // Consulta de saldo

    conta2.transferir(305.02, conta1);                  // saldo insuficentente por 1 centavo
    conta2.consultarSaldo();                            // Consulta de saldo
    conta2.depositar(44.99);                            // Deposito com fração em saldo anterior com fração
    
    //cout << "Valor do getsaldo: " << conta2.getsaldo() << endl;

    conta3.depositar(150);                              // Deposito
    conta3.sacar(50);                                   // Saque para ajuste de valor final

    conta1.depositar(0.07);                             // Deposito de fração
    conta1.sacar(1650);                                 // Saque com erro de digitação - saldo insuficiente
    conta1.sacar(165);                                 // Saque para ajuste de valor final
    
    // Exibição dos saldos finais
    cout << endl;
    conta1.exibirInfoConta();
    conta2.exibirInfoConta();
    conta3.exibirInfoConta();
    
    system("pause");

    return 0;
}
