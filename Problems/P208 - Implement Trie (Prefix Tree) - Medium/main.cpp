#include <iostream>
#include <bits/stdc++.h>
#include <TestCase.h>
#include <unordered_map>
using namespace std;

class Trie {
public:

    struct trieNode{
        unordered_map<char, trieNode*> children;
        bool isEndOfWord;
    };
    trieNode root;
    Trie() {
        root= trieNode{.isEndOfWord = false};
    }
    
    void insert(string word) {
        trieNode* curr = &root;
        for(int i =0;i<word.length();i++){
            char c = word[i];
            if(curr->children.count(c) != 0){
                //the letter exists
                if(i == word.length()-1){
                    //Last letter in the word
                    curr->children[c]->isEndOfWord = true;
                }
                curr = curr->children[c];
                continue;
            }else{
                //the letter doesn't exist
                curr->children[c] = new trieNode();
                if(i == word.length()-1){
                    //Last letter in the word
                    curr->children[c]->isEndOfWord = true;
                }
                curr = curr->children[c];
            }
        }
    }
    
    bool search(string word) {
        trieNode* curr = &root;
        for(int i =0;i<word.length();i++){
            char c = word[i];
            if(curr->children.count(c) != 0){
                curr = curr->children[c];
            }else{
                return false;
            }
        }
        if(curr->isEndOfWord) return true;
        return false;
    }
    
    bool startsWith(string prefix) {
        trieNode* curr = &root;
        for(int i =0;i<prefix.length();i++){
            char c = prefix[i];
            if(curr->children.count(c) != 0){
                curr = curr->children[c];
            }else{
                return false;
            }
        }
        return true;     
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */



int main(){

    auto answer = Trie();
    answer.insert("word");
    bool q1 = answer.search("word");
    bool q2 = answer.startsWith("wo");
    bool q3 = answer.search("woohoo");
    coutBool(q1); //True or False
    coutBool(q2); //True or False
    coutBool(q3); //True or False
    // coutBool(answer); //True or False

    // cout2DVector(&answer);   // vector<vector<T>>
    // coutVector(&answer);     // vector<T>
    // std::cout << answer <<endl;
    return 0;
}
