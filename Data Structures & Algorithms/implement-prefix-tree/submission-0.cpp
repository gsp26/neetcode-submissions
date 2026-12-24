class PrefixTree {
public:
    PrefixTree * children[26];
    // PrefixTree * root;
    bool isLeaf;
    PrefixTree() {
        
       for(int i=0;i<26;i++){
        children[i] = nullptr;
       } 
       isLeaf = false;

    }
    
    void insert(string word) {
        PrefixTree * curr = this;
        for(auto c : word){
            if(curr->children[c-'a'] == nullptr){
                curr->children[c-'a'] = new PrefixTree();
            }
            curr = curr->children[c-'a'];
        }
        curr->isLeaf = true;
    }
    
    bool search(string word) {
        PrefixTree * curr = this;
        for(auto c : word){
            if(curr->children[c-'a'] == nullptr){
                return false;
            }
            curr = curr->children[c-'a'];
        }
        return curr->isLeaf;
    }
    
    bool startsWith(string prefix) {
        PrefixTree * curr = this;
        for(auto c : prefix){
            if(curr->children[c-'a'] == nullptr){
                return false;
            }
            curr = curr->children[c-'a'];
        }
        return true;
    }
};
