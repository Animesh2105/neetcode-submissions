class NumMatrix {
private:
vector<vector<int>> prefix;
public:
    NumMatrix(vector<vector<int>>& matrix) {
     prefix.resize(matrix.size());
     for(int i=0; i<matrix.size(); i++){
        prefix[i].resize(matrix[i].size());
     }
    
     for(int row=0; row<matrix.size(); row++){
        prefix[row][0]=matrix[row][0];
        for(int col=1; col<matrix[0].size(); col++){
            prefix[row][col]=prefix[row][col-1]+matrix[row][col];
        }
     }
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int sum=0;
        for(int row=row1; row<=row2; row++){
            if(col1==0){
                sum+=prefix[row][col2];
            }
            else{
                sum+=prefix[row][col2]-prefix[row][col1-1];}
        }
        return sum;
    }
};
