#include <iostream>


using namespace std;


class Entidad{

public:
int coord_x;
int coord_y;

    Entidad(int x,int y){
    coord_x=x;
    coord_y=y;
    }
    Entidad(){
    coord_x=0;
    coord_y=0;
    }

};
class Obstaculo:public Entidad{
public:

char simbolo_lleno;

Obstaculo():Entidad(){
coord_x=0;
coord_y=0;
simbolo_lleno='x';
}

char get_char(){
return simbolo_lleno;
}




};

class Jugador:public Entidad{
public:
    char simbolo;
    Jugador():Entidad(){
        simbolo='o';
        coord_x=0;
coord_y=0;
    }
};

class Mapa{
public:
    Obstaculo* tempos=new Obstaculo[36];



    char matriz[10][10];
int contar=0;




    Mapa(){
        for(int i=0;i<36;i++){
        tempos[i].simbolo_lleno='*';
    }
    /*
    for(int i=0;i<10;i++){
        for(int j=0;j<10;j++){
            matriz[i][j]=ostaculo[contar].simbolo_lleno;
            contar++;
        }
    }*/
    }
    void dime_algo(){
    cout<<tempos[0];
}



};






int main(){
cout<<"funciona"<<endl;
Mapa tempo;
tempo.dime_algo();
return 0;
}
