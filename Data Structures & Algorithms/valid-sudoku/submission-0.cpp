class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<unordered_set<char>> row(9), col(9), box(9);
        char num;
        for(int i = 0; i< 9; i++)
        { 
            for(int j = 0; j < 9; j++)
            { 
                num = board[i][j];
                if(num == '.')
                    continue;
                if(row[i].find(num) != row[i].end())
                    return false;
                row[i].insert(num);

                if(col[j].find(num) != col[j].end())
                    return false;
                col[j].insert(num);

                if(box[(i/3)*3 + j/3].find(num) != box[(i/3)*3 + j/3].end())
                    return false;
                box[(i/3)*3 + j/3].insert(num);
            }
        }
        return true;
    }
};
