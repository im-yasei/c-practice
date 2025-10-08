#include <stdio.h>

int matrix_rez[4] = {0};

void matrix_mult(int matrix1[4], int matrix2[4], int* matrix_rez, int m){

    int matrix_temp[4] = {0};

    matrix_temp[0] = (((matrix1[0]%m)*(matrix2[0]%m))%m + ((matrix1[1]%m)*(matrix2[2]%m))%m)%m;

    matrix_temp[1] = (((matrix1[0]%m)*(matrix2[1]%m))%m + ((matrix1[1]%m)*(matrix2[3]%m))%m)%m;

    matrix_temp[2] = (((matrix1[2]%m)*(matrix2[0]%m))%m + ((matrix1[3]%m)*(matrix2[2]%m))%m)%m;

    matrix_temp[3] = (((matrix1[2]%m)*(matrix2[1]%m))%m + ((matrix1[3]%m)*(matrix2[3]%m))%m)%m;

    for(int i = 0; i < 4; i++){
        matrix_rez[i] = matrix_temp[i];
    }
}


void pow_mod(int* matrix_rez, int matrix[4], int k, int m) {
    int mult[4] = {matrix[0]%m, matrix[1]%m, matrix[2]%m, matrix[3]%m};
    int prod[4] = {1, 0, 0, 1};
    
    while (k > 0) {
        if ((k % 2) == 1) {
            matrix_mult(mult, prod, prod, m);
            k = k - 1;
        }
        matrix_mult(mult, mult, mult, m);
        k = k / 2;
    }

    for(int i = 0; i < 4; i++){
        matrix_rez[i] = prod[i];
    }
}




int main(){
    int x00, x01, x10, x11, n, m, matrix[4];

    scanf("%d%d%d%d%d%d", &x00, &x01, &x10, &x11, &n, &m);
 
    matrix[0] = x00;
    matrix[1] = x01;
    matrix[2] = x10;
    matrix[3] = x11;

    pow_mod(matrix_rez, matrix, n, m);

    printf("%d %d %d %d\n", matrix_rez[0], matrix_rez[1], matrix_rez[2], matrix_rez[3]);

    return 0;
}