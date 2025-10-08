#include<iostream>
#include<vector>
using namespace std;
class Stooge{
public:
static Stooge* stooge(int );
virtual void action() = 0;
};

class Leric : public Stooge{
    public:
    void action() override{
    cout<<"pocker face"<<endl;
    }
};

class Moe: public Stooge{
    public:
    void action() override{
    cout<<"slap face"<<endl;
    }
};

class Aric: public Stooge{
    public:
    void action() override{
    cout<<"slap on hand"<<endl;
    }
};
Stooge* Stooge::stooge(int i){
    switch( i){
        case 1:
        return new Leric;
        break;
        case 2:
        return new Moe;
        break;
        case 3:
        return new Aric;
        default:
        return nullptr;
    }
}
int main(){
   vector<Stooge*> stooge_lst;
    for(int i=1; i<4; i++){
        stooge_lst.push_back(Stooge::stooge(i));
    }

    for(auto i: stooge_lst){
        i->action();
    }
}