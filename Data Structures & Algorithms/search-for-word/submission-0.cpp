class Solution {
public:
    bool solve(vector<vector<char>> &board ,int i,int j,string &word,int index){
        if(i<0 || j<0 || i>=board.size() || j>=board[0].size()){
            return false;
        }
        if(word[index]!=board[i][j]){
            return false;
        }
        if(index==word.size()-1){
            return true;
        }
        char temp=board[i][j];
        board[i][j]='#';
        bool found= solve(board,i+1,j,word,index+1) || solve(board,i-1,j,word,index+1) || solve(board,i,j+1,word,index+1) || solve(board,i,j-1,word,index+1);
        board[i][j]=temp;
        return found;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int m=board.size();
        int n=board[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(solve(board,i,j,word,0)){
                    return true;
                }

            }
        }
        return false;
    }
};