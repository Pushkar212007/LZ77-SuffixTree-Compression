#include <iostream>
#include <fstream>
#include <sstream>
#include <chrono>
#include <vector>
#include <string>
#include "lz77.h"
using namespace std;
using namespace std::chrono;

int main(){ 
    
    ifstream inputfile("../input/sample.txt"); 
    
    if(!inputfile){ 
        cout<<"Error: Could not open input file."<<endl; return 1; 
    }
    stringstream buffer;
    buffer<<inputfile.rdbuf();

    string text=buffer.str();
    inputfile.close();

    cout<<"LZ77 Compression"<<endl;
    cout<<endl<<"Input Text:"<<endl<<text<<endl;
    auto start =high_resolution_clock::now();

    LZ77 compressor;
    vector<Token> tokens = compressor.compress(text);
    auto stop = high_resolution_clock::now();
    auto duration = duration_cast<milliseconds>(stop-start);

    compressor.printTokens(tokens);

    ofstream outputfile("../output/compressed.txt");
    if(!outputfile){
        cout<<"Could not open output file."<<endl;
        return 1;
    }

    for(auto token:tokens){
        outputfile<<"("<<token.offset<<","<<token.length<<",";

        if(token.nextChar=='$'){
            outputfile<<"EOF";
        }
        else outputfile<<token.nextChar;
        outputfile<<")"<<endl;
    }
    outputfile.close();

    return 0;
}