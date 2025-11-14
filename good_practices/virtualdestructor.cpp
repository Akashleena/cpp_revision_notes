// Tip: don't forget to mark destructors virtual
// explicitly mark the derived class destructor as override
#include <iostream>

class BaseWithNonvirtualDestructor {
    public:
        void foo(){
            std::cout << "do foo\n";
        }

        ~BaseWithNonvirtualDestructor(){ //forgot to make it virtual
            std::cout << "called base destructor\n";
        }
};
//so if the derived classes function gets deleted by the base classes pointer it will never 
//call the derived classes destructor
//you should make the destructor of base class virtual

class Derived : public BaseWithNonvirtualDestructor{
    public:
    ~Derived() override{
        std::cout << "called derived destructor\n";
    }
};

void consume_base(std::unique_ptr<BaseWithNonvirtualDestructor> p){
    p->foo();
}

