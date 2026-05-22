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

simbolo_lleno='*';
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

    }
    Jugador(int x,int y):Entidad(x,y){
    simbolo='o';
    }
};

class Mapa{
public:
    Obstaculo* tempos=new Obstaculo[36];
    Jugador pajaro;



    char matriz[10][10];





    Mapa(){
        for(int i=0;i<10;i++){
            for(int j=0;j<10;j++){
                matriz[i][j]=' ';
            }
        }

    }



    //para probar si imprime
    void dime_algo(){
        cout<<pajaro.simbolo;
    cout<<tempos[0].simbolo_lleno; //solo faltaba poner el simbolo_lleno XDDDDD
}

void llenar_bordes(){
    int contar=0;
for(int i=0;i<10;i++){
    for(int j=0;j<10;j++){
            if(i==0){
                matriz[i][j]=tempos[contar].simbolo_lleno;
                    contar++;
            }
            else if(i==9){
                matriz[i][j]=tempos[contar].simbolo_lleno;
                    contar++;
            }
            else if(j==0){
                    matriz[i][j]=tempos[contar].simbolo_lleno;
                    contar++;
                    }
            else if(j==9){
                     matriz[i][j]=tempos[contar].simbolo_lleno;
                    contar++;
                    }
    }
}
}



void Poner_Jugador(int x,int y){
    pajaro=Jugador(x,y);
    matriz[y][x]=pajaro.simbolo;


}

~Mapa(){
delete[] tempos;
}

void imprimir_matriz(){
for(int i=0;i<10;i++){
    for(int j=0;j<10;j++){
            cout<<matriz[i][j];
    }
    cout<<endl;

}
}

};






int main(){
cout<<"funciona"<<endl;
Mapa tempo;
tempo.dime_algo();
cout<<endl;
tempo.llenar_bordes();
tempo.Poner_Jugador(5,5);
tempo.imprimir_matriz();
return 0;
}
