/*
Implement matrix addition and matrix multiplication using two-dimensional arrays.
*/
# include <stdio.h>

void input(int i, int j, int ary[i][j]){
    printf("\n");
    int row, clm;
    for (row=0; row<i; row++){
        for (clm=0; clm<j; clm++){
            printf("Enter value at [%d][%d] : ",row,clm);
            scanf("%d",&ary[row][clm]);
        }
    }
}

void print(int i, int j, int ary[i][j]){
    printf("\n");
    int row, clm;
    for (row=0; row<i; row++){
        for (clm=0; clm<j; clm++){
            printf(" %d",ary[row][clm]);
        }
        printf("\n");
    }
}

void matrix_sum(int r_ary, int c_ary, int ary[][c_ary], 
        int r_ary2, int c_ary2, int ary2[][c_ary2]){

    if (r_ary==r_ary2 && c_ary==c_ary2){
        int i,j;
        printf("\nSum :\n");
        for (i=0; i<r_ary; i++){
            for (j=0; j<c_ary; j++){
                printf(" %d",ary[i][j] + ary2[i][j]);
            }
            printf("\n");
        }
    }
    else printf("Dimentions are not same!");
}

void matrix_mult(int r_ary, int c_ary, int ary[][c_ary], 
        int r_ary2, int c_ary2, int ary2[][c_ary2]){

    if (c_ary==r_ary2){
        int i,j,k;

        printf("\nMultiplication : \n");
        for (i=0; i<r_ary; i++){
            for (j=0; j<c_ary2; j++){
                int sum=0;
                for (k = 0; k < c_ary; k++) {
                    sum += ary[i][k] * ary2[k][j];
                }
                printf(" %d", sum);
            }
            printf("\n");
        }
    }
    else printf("Matrices can't be multiplied!");
}


int main(){
    int mat[2][2], mat2[2][2];

    input(2,2,mat); input(2,2,mat2);
    print(2,2,mat); print( 2,2,mat2);

    matrix_mult(2,2,mat,2,2,mat2);
    matrix_sum(2,2,mat,2,2,mat2);

    return 0;
}