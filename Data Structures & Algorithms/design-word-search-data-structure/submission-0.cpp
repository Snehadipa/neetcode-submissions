class WordDictionary {
    struct trieNode {
        bool isEndOfWord;
        trieNode* children[26];
    };
    trieNode* root;
    trieNode* getnode() {
        trieNode* newnode = new trieNode();
        newnode->isEndOfWord = false;
        for(int i = 0; i < 26;i++){
            newnode->children[i]=NULL;
        }
        return newnode;
    }

public:
    WordDictionary() {
        root = getnode();
        
    }
    
    void addWord(string word) {
        trieNode* crawler = root;
        for(int i = 0; i < word.length();i++) {
            int idx = word[i] - 'a';
            if(!crawler->children[idx])
            crawler->children[idx] = getnode();
            crawler = crawler->children[idx];
        }
        crawler->isEndOfWord = true;
    }
      bool searchHelper(string word, trieNode* crawler, int i) {

        if(i == word.length())
            return crawler->isEndOfWord;

        if(word[i] == '.') {

            for(int j = 0; j < 26; j++) {

                if(crawler->children[j]) {

                    if(searchHelper(word, crawler->children[j], i+1))
                        return true;
                }
            }

            return false;
        }

        int idx = word[i] - 'a';

        if(!crawler->children[idx])
            return false;

        return searchHelper(word, crawler->children[idx], i+1);
    }

    
    bool search(string word) {
        return searchHelper(word,root,0);
    }
};
