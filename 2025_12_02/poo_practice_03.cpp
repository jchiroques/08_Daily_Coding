#include <iostream>

using namespace std;

class CuentaBancaria{

private:
    int numeroCuenta;
    string titular;
    double saldo;
    double saldo_temp;

public:
    CuentaBancaria(int numeroCuenta, string titular, double saldo){
        this -> numeroCuenta = numeroCuenta;
        this -> titular = titular;
        this -> saldo = saldo;
    }
    int get_numerocuenta(){
        return numeroCuenta;
    }
    string get_titular(){
        return titular; 
    }
    double get_saldo(){
        return saldo;
    }
    void aumentar_saldo(double cant){
        saldo = saldo + cant;
    }
    void disminuir_saldo(double cant){
        saldo_temp = saldo;
        if (saldo - cant < 0) {
            saldo = saldo_temp; }
        else{
            saldo = saldo - cant;}
    }

};

int main() {
    // Escribir codigo
    CuentaBancaria cta1(123, "Jose", 800.5);

    cout << cta1.get_saldo() << endl;
    cta1.aumentar_saldo(100.3);
    cout << cta1.get_saldo() << endl;
    cta1.disminuir_saldo(1000);
    cout << cta1.get_saldo() << endl;
    cta1.disminuir_saldo(500);
    cout << cta1.get_saldo() << endl;


    return 0;
}