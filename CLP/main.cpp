#include <iostream>
#include <fstream>
#include <stdio.h>
#include <string.h>

using namespace std;

int main(int argc, char* argv[]){
    string filename;

    //Option 1
    for(int i=0; i<argc; i++){
        if(strcmp(argv[i],"--help") == 0){
            cout << "Useage: test" << endl;
            cout << "Options:" << endl;
            cout << "-f <file>  Provide filename for writing." << endl;
            return 0;
        }
        if(strcmp(argv[i],"-f") == 0){
            if(i+1 < argc)
                filename = argv[i+1];
        }
    }



    ofstream outfile;
    outfile.open(filename);

    outfile << "Goodbye" << endl;

    outfile.close();



    return 0;
}