#include <iostream>

using namespace std;

class Auto{

private:
    int id;
    string modelo;
    string color;

public:
    Auto(int id, string modelo, string color){
            this -> id = id;
            this -> modelo = modelo;
            this -> color = color;
    }
    int get_id() {
        return id;
    }
    string get_modelo() {
        return modelo;
    }
    string get_color() {
        return color;
    }
};

int main(){

    Auto auto1(1, "ModeloX", "green");
    cout << auto1.get_id() << endl;
    cout << auto1.get_modelo() << endl;
    cout << auto1.get_color() << endl;

    return 0;
}