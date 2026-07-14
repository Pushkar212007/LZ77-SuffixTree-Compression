#include "suffix_tree.h"
const int LOOKAHEAD = 32;
Node::Node(){
}

SuffixTree::SuffixTree(){
    root = new Node();
}

void SuffixTree::insertSuffix(const string& suffix, int index){
    Node* current = root;
    for(char c:suffix){
        if(current->children.find(c)==current->children.end()){
            current->children[c] = new Node();
        }
        current = current->children[c];
        current->positions.push_back(index);
    }
}

void SuffixTree::buildTree(const string& text){
    for(int i=0;i<text.length();i++){
        insertSuffix(text.substr(i),i);
    }
}

Match SuffixTree::longestMatch(const string& text, int currentPos){
    Match bestMatch;
    bestMatch.position = -1;
    bestMatch.length = 0;
    Node* current = root;

    for(int i=currentPos;i<text.length();i++){
        char c = text[i];
        if(current->children.find(c)==current->children.end()){
            break;
        }
        current = current->children[c];
        for(int candidate:current->positions){
            if(candidate>=currentPos)continue;

            int len=0;
            while(currentPos+len<text.length()&&candidate+len<currentPos&&text[currentPos+len]==text[candidate+len]&&len<LOOKAHEAD){
                len++;
            }
            if(len>bestMatch.length){
                bestMatch.length = len;
                bestMatch.position = candidate;
            }
        }
    }
    return bestMatch;
}