#ifndef LZ77_H
#define LZ77_H

#include<vector>
#include<string>
#include "suffix_tree.h"
using namespace std;

struct Token{
    int offset;
    int length;
    char nextChar;
};

class LZ77{
    private:
        SuffixTree tree;
    public:
        vector<Token> compress(const string& text);

        void printTokens(const vector<Token>& tokens);
};
#endif