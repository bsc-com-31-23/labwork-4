#include <iostream>
#include <string>
#include<fstream>
using namespace std;
int main(){
string line;
ifstream mirriam("sheldon.txt");
if(mirriam.is_open()){
    while(getline(mirriam,line)){
        cout<<line<<endl;
    }
    mirriam.close();
}

}