// Tablero de notificaciones: Centro de notificaciones con prioridades y lectura.
#include <iostream>
#include <vector>
#include <string>
struct Elemento { std::string nombre; int valor; };
int main() {
    std::vector<Elemento> v{{"Elemento A",82},{"Elemento B",64},{"Elemento C",91}};
    int suma=0; std::string mejor; int maxv=-1;
    for (auto &e: v) { suma+=e.valor; if(e.valor>maxv){maxv=e.valor;mejor=e.nombre;}
        std::cout<<e.nombre<<": "<<e.valor<<(e.valor>=80?" alto":" medio")<<"\n"; }
    std::cout<<"Media: "<<(double)suma/v.size()<<" Mejor: "<<mejor<<"\n";
    return 0;
}
