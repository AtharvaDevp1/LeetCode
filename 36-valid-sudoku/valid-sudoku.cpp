class Solution {
public:

int verify(int sr,int er,int sc,int ec,vector<vector<char>> board){
set<char> sett;
    for(int i=sr;i<=er;i++){
        
        for(int j=sc;j<=ec;j++){
            if(sett.find(board[i][j])!=sett.end()){
                return 0;
            }else {
                if(board[i][j]=='.') continue;
                else sett.insert(board[i][j]);
            }
        }
    }
    return 1;

}

bool isValidSudoku(vector<vector<char>>& board) {



int k;
    unordered_map<char,int> map;
    int n=9;
    int j=0;
    while(j<n){
        
unordered_map<char,int> map;
    for(int i=0;i<n;i++){
        if(map.find(board[j][i])!=map.end())
         {
            return false;
         }
         else{
            if(board[j][i] == '.'){
            continue;
         }else{
            map[board[j][i]]++;
         }

        }
    }
    j++;
}

j=0;
   while(j<n){
        
unordered_map<char,int> map;
    for(int i=0;i<n;i++){
        if(map.find(board[i][j])!=map.end())
         {
            return false;
         }
         else{
            if(board[i][j] == '.'){
           continue;
         }else{
            map[board[i][j]]++;
         }

        }
    }
    j++;
}

        for(int sr=0;sr<9;sr+=3){
            int er = sr+2;

            for(int sc = 0 ;sc<9;sc+=3){

                int ec = sc+2;

                k = verify(sr,er,sc,ec,board);
                if(k==0) return false;
            }
        }

        if(k==1) return true;
return true;



}
    
};