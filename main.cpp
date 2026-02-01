/*This is an impleamentation of a linux key logger*/
#include <iostream>
#include <fcntl.h>

using namespace std;


int main(int argc, char *argv[]){
    if (argc < 2){
        cout<<"[ERROR] Minimum number of arguments not met!"<<endl;
        return -1;
    }
    cout<<"key logger running..."<<endl;


    return 0;
}