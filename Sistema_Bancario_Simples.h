#include <string>
using namespace std;


class Cliente {
private:
    string nome;
    string cpf;
public:
    //CONSTRUTOR://
        Cliente(string n, string id);
        Cliente();
    //SAIDAS E CONSULTAS//
        void exibirCliente();
        string getnome();
        string getcpf();
};

class ContaBancaria {
private:
    int numero;
    double saldo, valor;
    Cliente titular;
public:
    //CONSTRUTOR://
        ContaBancaria(int n, Cliente t, double s);
        ContaBancaria(int n, Cliente t);
    //ENTRADAS E MODIFICAÇÕES//
        void depositar(double valor);
        void sacar(double valor);
        void transferir(double valor, ContaBancaria &destino);
        void transferir(double valor, ContaBancaria &destino1, ContaBancaria &destino2);
    //SAIDAS E CONSULTAS//
        int getnumero();
        string gettitular();
        double getsaldo();
        void consultarSaldo();
        void exibirInfoConta();   
};