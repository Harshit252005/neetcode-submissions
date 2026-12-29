class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        unordered_set<char> rows[9];
        unordered_set<char> col[9];
        unordered_set<char> box[9];

        //walk thru every cell
        for(int r =0; r<9; r++){
            for(int c=0; c<9; c++){
                char val = board[r][c];

                //skip empty cells 

                if(val == '.') continue;

                int boxidx = ((r/3)*3 + (c/3));

                if(rows[r].count(val) || col[c].count(val) || box[boxidx].count(val)){
                    return false;
                }

                //record the digit in all three set
                rows[r].insert(val);
                col[c].insert(val);
                box[boxidx].insert(val);
            }


        }

        return true;
    }
};
