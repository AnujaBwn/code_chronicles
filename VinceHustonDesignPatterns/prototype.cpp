#include<iostream>
#include<vector>
using namespace std;
class Stooge{
public:
static Stooge* stooge(int );
virtual void action() = 0;
virtual Stooge* clone() = 0;
};
class Factory {
public:
   static Stooge* make_stooge( int choice );
private:
   static Stooge* s_prototypes[4];
};

class Leric : public Stooge{
    public:
    void action() override{
    cout<<"pocker face"<<endl;
    }
    Stooge* clone() override{
        cout<<" ";
        return new Leric;
    }
};

class Moe: public Stooge{
    public:
    void action() override{
    cout<<"slap face"<<endl;
    }
    Stooge* clone(){
        cout<<" ";
        return new Moe;
    }
};

class Aric: public Stooge{
    public:
    void action() override{
    cout<<"slap on hand"<<endl;
    }
       Stooge* clone(){
        cout<<" ";
        return new Aric;
    }
};
// Stooge* Stooge::stooge(int i){
//     switch( i){
//         case 1:
//         return new Leric;
//         break;
//         case 2:
//         return new Moe;
//         break;
//         case 3:
//         return new Aric;
//         default:
//         return nullptr;
//     }
// }
Stooge* Factory::s_prototypes[] = {
   0, new Leric, new Moe, new Aric
};
Stooge* Factory::make_stooge( int choice ) {
   return s_prototypes[choice]->clone();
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