#ifndef SUFFIX_TREE_H
#define SUFFIX_TREE_H

#include<iostream>
#include<map>
#include<vector>
#include<string>
#include<utility>
using namespace std;

class Node{
    public:
        map<char, Node*> children;
        vector<int> positions;
        Node();
};

struct Match{
    int position;
    int length;
};

class SuffixTree{
    private:
        Node* root;
        void insertSuffix(const string& suffix, int index);
    public:
        SuffixTree();
        
        void buildTree(const string& text);
        
        Match longestMatch(const string& text, int currentPos);
};

#endif