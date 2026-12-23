class PrefixTree {
public:
struct trieNode{
    bool isEndOfWord;
    trieNode* children[26];
};
trieNode* getNode() {
    trieNode* newNode = new trieNode();
    newNode->isEndOfWord = false;
    for(int i = 0; i < 26; i++) {
        newNode -> children[i] = NULL;
    }
    return newNode;
}
trieNode* root;
PrefixTree() {
    root = getNode();
}

    void insert(string word) {
        trieNode* crawler = root;
        for(int i = 0 ; i < word.length();i++) {
            int idx = word[i]-'a';
            if(!crawler->children[idx])
            crawler->children[idx] = getNode();
            crawler = crawler->children[idx];
        }
        crawler->isEndOfWord = true;
    }
    
    bool search(string word) {
        trieNode* crawler = root;
        for(int i = 0 ; i < word.length();i++) {
            int idx = word[i]-'a';
            if(!crawler->children[idx])
            return false;
            crawler = crawler->children[idx];
    }
    return (crawler!= NULL && crawler->isEndOfWord);
    }
    
    bool startsWith(string prefix) {
        trieNode* crawler = root;
        int i = 0;
        for(int i = 0 ; i < prefix.length();i++) {
            int idx = prefix[i]-'a';
            if(!crawler->children[idx])
            return false;
            crawler = crawler->children[idx];
    }
    return true;
    }
};
