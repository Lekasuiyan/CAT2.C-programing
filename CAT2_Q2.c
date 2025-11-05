/*program2_2d_array.c
Name:paul sinyati lekasuiyan
Reg No:PA106/G/28929/25

   - Example A: scores is a 2x2 matrix { {65, 92}, {84, 72} }
   - Example B: scores2 is a 2x2 matrix { {35,70}, {59,67} }
   - prints elements using nested for-loops
*/

#include <stdio.h>

int main(void) {
    //matrix A
    int scores[2][2] = { {65, 92}, {84, 72} };

    
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            printf("%4d", scores[i][j]);
        }
        printf("\n");
    }
printf("\n");
    // matrix B
    int scores2[2][2] = { {35, 70}, {59, 67} };

    
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            printf("%4d", scores2[i][j]);
        }
        printf("\n");
    }

    return 0;
}