#include <stdio.h>

int isIn(int* row, int start, int maxLen){
    while (start < maxLen){
        if (row[start]){return start;}
        start++;
    }
    return -1;
}

int main(){

    // 141 by 141
    FILE *fp = fopen("input.txt", "r");

    int n = 141;
    int rowCount[n];
    int colCount[n];

    int board[n][n];

    int i, j;

    for (i=0;i<n;++i){rowCount[i]=0;colCount[i]=0;}
    
    char input;

    int row = 0;
    int col = 0;

    while ((input = fgetc(fp)) != EOF){
        if (input == '\n'){
            row++;
            col=-1;
        }
        else if (input == '.'){board[row][col]=0;}
        else{
            board[row][col]=1;
            rowCount[row]++;
            colCount[col]++;
        }
        col++;
    }

    int next, dist, sqCount=0;
    for (j=0;j<n;++j){
        if (rowCount[j] > 1){
            for (i=0;i<n;++i){
                if (colCount[i] > 1){
                    if (board[j][i]){
                        next = isIn(board[j], (i+1), n);
                        while (next != -1){
                            dist = next-i;
                            if ((j+dist) < n && board[j][i] && board[j+dist][i] && board[j][i+dist] && board[j+dist][i+dist]){
                                sqCount++;
                            }
                            next = isIn(board[j], (i+dist+1), n);
                        }
                    }
                }
            }
        }
    }

    printf("\nSquare Count: %d\n", sqCount);

    sqCount = 0;
    int y, x;
    for (j=0;j<n;++j){
        for (i=0;i<n;++i){
            if (board[j][i]){
                for (x=1;i+x<n;++x){
                    for (y=0;y<=i && j+y+x<n;++y){
                        if (board[j+y][i+x] && board[j+x][i-y] && board[j+y+x][i+x-y]){
                            sqCount++;
                        }
                    }
                }
            }
        }
    }
    // 2716 < n < 5856
    printf("\nRotated Square Count: %d\n", sqCount);
    return 0;
}