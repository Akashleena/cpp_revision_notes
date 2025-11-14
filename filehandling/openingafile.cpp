#include <iostream>
#include <fstream>
#include <string>

using namespace std;


int main(){

ofstream myFile("example.txt");

if(myFile.is_open()){
    cout<< "File opened successfully \n";
    myFile.close();
    cout<< "File closed successfully \n";

}
else{
    cout<<"Error opening file \n";
}
return 0;
}


