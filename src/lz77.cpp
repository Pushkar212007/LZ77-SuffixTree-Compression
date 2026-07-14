#include "lz77.h"
#include<iostream>
using namespace std;

const int LOOKAHEAD = 32;

vector<Token> LZ77::compress(const string& text){
    vector<Token> output;

    tree.buildTree(text);
    int i=0;

    while(i<text.length()){
        Match match = tree.longestMatch(text,i);

        int length = match.length;
        int offset = 0;
        if(match.position != -1){
            offset = i - match.position;
        }
        Token token;

        if(length == 0){
            token.offset=0;
            token.length=0;
            token.nextChar = text[i];

            output.push_back(token);
            i++;
        }
        else{
            token.offset = offset;
            token.length = length;

            if(i+length < text.length()){
                token.nextChar = text[i+length];
            }
            else token.nextChar = '$';
            output.push_back(token);

            i+= length+1;
        }
    }
    return output;
}

void LZ77::printTokens(const vector<Token>& tokens){
    cout<<"LZ77 Tokens"<<endl<<endl;
    
    for(auto token:tokens){
        cout<<"("<<token.offset<<","<<token.length<<",";

        if(token.nextChar=='$'){
            cout<<"EOF";
        }
        else cout<<"'"<<token.nextChar<<"'";
        cout<<")"<<endl;
    }
}