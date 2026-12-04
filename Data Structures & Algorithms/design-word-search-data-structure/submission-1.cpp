class WordDictionary {
    struct Node{
        Node* children[26]{};
        bool isEnd = false;
    };

    Node* root;

    bool DFS(Node* curr, string word, int pos){
        if(pos == word.size()){
            return curr->isEnd;
        }

        if(word[pos] == '.'){
            for(int i = 0; i < 26; i++){
                if(curr->children[i] != nullptr){
                    if(DFS(curr->children[i], word, pos+1)){
                        return true;
                    }
                }
            }
            return false;
        } else {
            int idx = word[pos] - 'a';
            if(curr->children[idx] == nullptr){
                return false;
            }
            return DFS(curr->children[idx], word, pos+1);
        }
    }
public:
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        Node* curr = root;
        for(char c : word){
            int idx = c -'a';
            if(curr->children[idx] == nullptr){
                curr->children[idx] = new Node();
            }
            curr = curr->children[idx];
        }
        curr->isEnd = true;
    }
    
    bool search(string word) {
        Node* curr = root;
        return DFS(curr, word, 0);
    }
};
