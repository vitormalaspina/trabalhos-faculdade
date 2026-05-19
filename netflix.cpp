#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
#include <sstream>
using namespace std;

struct catalogo{
    string id;
    string tipo;
    string titulo;
    string diretor;
    string elenco;
    string pais;
    string data_add;
    string datal;
    string clas;
    string duracao;
    string cat;
    string desc;
};

typedef struct catalogo catalogo;

void contalinha(string arquivo_contagem, int &quantL){
    ifstream arquivo(arquivo_contagem);
    string descarte;

    if(!arquivo.is_open()){
        while(getline(arquivo, descarte)){
            quantL++;
        }
        arquivo.close();
    }

}

void leitura_e_arm(catalogo catalogo[],int qtd_linhas, string arquivo_csv, string linha){
    string linha_arq;
    ifstream netflix(arquivo_csv);
    bool dentro_aspas = false;

    int indice_atual = 0;

    while(getline(netflix, linha_arq)){

        string informacoes[12];
        int indice_info = 0;
        string palavra = "";

        for(char letra : linha_arq){
            if(letra == '"'){
                dentro_aspas = !dentro_aspas;

            }
            else if(letra == ',' && !dentro_aspas){
                if(indice_info < 12){
                    informacoes[indice_info] = palavra;
                }

                indice_info++;
                palavra = "";
            }
            else{
                palavra += letra;
            }
        }
        if(indice_info < 12){
            informacoes[indice_info] = palavra;
        }

        catalogo[indice_info].id = informacoes[0];
        catalogo[indice_info].tipo = informacoes[1];
        catalogo[indice_info].titulo = informacoes[2];
        catalogo[indice_info].diretor = informacoes[3];
        catalogo[indice_info].elenco = informacoes[4];
        catalogo[indice_info].pais = informacoes[5];
        catalogo[indice_info].data_add = informacoes[6];
        catalogo[indice_info].datal = informacoes[7];
        catalogo[indice_info].clas = informacoes[8];
        catalogo[indice_info].duracao = informacoes[9];
        catalogo[indice_info].cat = informacoes[10];
        catalogo[indice_info].desc = informacoes[11];

        indice_atual++;

        if(indice_atual >= qtd_linhas) break;
    }

}

void quantidade_f_S(const int quantidade_linhas, const catalogo *catalogo ){
    int filmes = 0, series = 0;

    for(int i = 0; i < (quantidade_linhas -1); i++){

        if(catalogo[i].tipo == "movie"){
            filmes++;
        }else if(catalogo[i].tipo == "series"){
            series++;
        }
    }
    
    cout << "Filmes: " << filmes << " & series: " << series << endl;
}


int main(){

    string arquivo_csv = "netflix_titles.csv";
    int quantidade_linhas = 0;
    int filmes, series;

    ifstream arquivo("netflix_titles.csv", ios::in);
    if(!arquivo.is_open()){
        cerr << "Falha na leitura do arquivo! Tente inserir um arquivo valido" << endl;
        return 1;
    }

    return 0;
}