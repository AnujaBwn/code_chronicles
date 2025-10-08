#include <iostream>
using namespace std;
class GlobalClass{
    int m_value;
    static GlobalClass* s_instance;
    GlobalClass(int v=0){
        m_value = v;
    }
    public:
    int get_Value(){
        return m_value;
    }
    void set_value(int v){
        m_value = v;

    }
    
   static GlobalClass *instance(){
        if( ! s_instance){
            std::cout<<"Instance is created"<<std::endl;
            s_instance = new GlobalClass;
        }
        return s_instance;
    }
    
};

GlobalClass* GlobalClass::s_instance = 0;

void foo(){
    std::cout<<"Foo called"<<std::endl;
    //GlobalClass::instance()->set_value( 1 );
    
   std::cout << "foo: global_ptr is "
        << GlobalClass::instance()->get_Value()
        << '\n';
}
void xyz(){
 GlobalClass::instance()->set_value( 2 );
   cout << "bar: global_ptr is "
        << GlobalClass::instance()->get_Value()
        << '\n';
}
int main(){
//   cout << "main: global_ptr is "
//         << GlobalClass::instance()->get_Value()
//         << '\n';
   foo();
   xyz();
}