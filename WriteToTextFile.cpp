#include <iostream>
#include<fstream>
using namespace std;
int main(){
ofstream mirriam("sheldon.txt");
/*if (mirriam.is_open()){
    mirriam<<"this is a new line"<<endl;
    mirriam<<"this is anothr line\n";
    mirriam<<"she fell for him \n";
    mirriam<<"he fell for her too \n";
    mirriam.close();
}else{
    cout<<"unable to  open file";
}*/

mirriam<< "independent  woman \n";
mirriam<<"has dreams \n";
mirriam<<"wannna be so successful \n";
mirriam<<"jattttsss"<<endl;
mirriam<<"school is really intersting at some point"<<endl;
mirriam<<"okyyy byeee \n";
mirriam.close();
}
