class Solution {
public:
vector<string> result;
int r,c;
vector<pair<int,int>> directions{{-1,0},{1,0},{0,-1},{0,1}};
struct trienode {
    bool endofword;
    trienode* children[26];
    string word;
};
trienode* getnode() {
    trienode* temp = new trienode();
    temp->endofword = false;
    for(int i = 0; i < 26; i++){
        temp->children[i] = NULL;
    }
    temp->word = "";
    return temp;
}
void insert(trienode* root, string str) {
    trienode* crawl = root;
    for(char ch : str) {
        if(crawl->children[ch - 'a']==NULL) {
            crawl->children[ch-'a']= getnode();
        }
        crawl = crawl->children[ch - 'a'];
    }
    crawl->endofword = true;
    crawl->word = str;
}
void DFS(vector<vector<char>>& board,int i,int j, trienode* root) {
    if(i <0 || i >= r || j>= c || j <0 || board[i][j] == '$'|| root->children[board[i][j] - 'a'] == NULL) {
        return;
    }
    root = root->children[board[i][j]-'a'];
    if(root->endofword == true) {
        result.push_back(root->word);
        root->endofword = false;
    }
    char temp = board[i][j];
    board[i][j] = '$';
    for(pair<int,int>p:directions) {
        int new_i = i + p.first;
        int new_j = j+ p.second;
        DFS(board,new_i,new_j,root);
    }
    board[i][j]= temp;
}
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        r = board.size();
        c = board[0].size();
        trienode* root = getnode();
        for(string str:words) {
            insert(root,str);
        }
        for(int i = 0; i < r;i++) {
            for(int j = 0; j< c; j++) {
                char ch = board[i][j];
                if(root->children[ch-'a'] != NULL) {
                    DFS(board,i,j,root);
                }
            }
        }
        return result;
    }
};
