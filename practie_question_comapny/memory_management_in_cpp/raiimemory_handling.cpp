// RAII is a programming idiom where resource allocation is tied to object lifetime. Resources are acquired druing obejct creation
//(constructor) and released during object destruction. SO even in the presenece of exceptions, resources are properly released.

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class FileHandler {
    public:
        FileHandler(const string& filename){
            file.open(filename);
            if(!file.is_open()){
                throw runtime_error("cannot open file");
            }
            cout<< "File opened" <<filename <<endl;
        }

        ~FileHandler(){
            if (file.is_open()){
                file.close();
                cout<<"File closed"<<endl;
            }
        }

        void write(const string& data){
            if (file.is_open()){
                file<<data<<endl;
            }
        }

        private:
            ofstream file;


};

int main(){
    try{
        FileHandler fh("example.txt");
        fh.write("Hello, RAII");
    }
    catch (const exception& e){
        cerr << e.what()<<endl;
    }
}
