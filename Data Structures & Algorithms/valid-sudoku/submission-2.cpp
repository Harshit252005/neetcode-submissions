class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        
        //create all three hashset of 9 counts
        unordered_set<char> row[9];
        unordered_set<char> col[9];
        unordered_set<char> box[9];

        //walk thru all three sets
        for(int r =0; r<9; r++){
            for(int c= 0; c<9; c++){
                char val = board[r][c];
                if(val == '.') continue;

                //create box index
                int boxidx = (3*(r/3) + (c/3));

                //check if there aint no duplicates 
                if(row[r].count(val) || col[c].count(val) || box[boxidx].count(val)){
                    return false;
                }

                //inserts the values
                row[r].insert(val);
                col[c].insert(val);
                box[boxidx].insert(val);

            }
        }

        return true;
    }
};
