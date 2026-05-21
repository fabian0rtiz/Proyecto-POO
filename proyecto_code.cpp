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

};
class Obstaculo:public Entidad{

char simbolo='*';


};

int main(){
cout<<"funciona"<<endl;

return 0;
}
