#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

struct catalogo{
    string id;
    string tipo;
    string titulo;
    string diretor;
    string elenco;
    string pais;
    string data_add;
    int datal;
    string clas;
    string duracao;
    string cat;
    string desc;
};

typedef struct catalogo catalogo;

string *linha;
int n;

int main(){

    ifstream arquivo("netflix_titles.csv", ios::in);
    if(!arquivo.is_open()){
        cerr << "Falha na leitura do arquivo! Tente inserir um arquivo valido" << endl;
    }

    

    return 0;
}