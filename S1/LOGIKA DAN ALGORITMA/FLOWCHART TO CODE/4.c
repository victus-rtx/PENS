#include <stdio.h>

int main() {
    int matrix[5][5] = {
        {0, 6, 4, -1, -1},  
        {-1, 0, -1, -1, 7}, 
        {3, 1, 0, 2, -1},   
        {-1, -1, -1, 0, 5},
        {-1, -1, 6, -1, 0} 
    };
    
    char nodes[5] = {'A', 'B', 'C', 'D', 'E'};
    
    printf("=== ADJACENCY MATRIX ===\n\n");
    
    printf("    ");
    for(int j = 0; j < 5; j++) {
        printf("  %c ", nodes[j]);
    }
    printf("\n");
    
    printf("    ");
    for(int j = 0; j < 5; j++) {
        printf("----");
    }
    printf("\n");
    
    for(int i = 0; i < 5; i++) {
        printf(" %c |", nodes[i]);
        for(int j = 0; j < 5; j++) {
            if(matrix[i][j] == -1) {
                printf("  - ");
            } else {
                printf("%3d ", matrix[i][j]);
            }
        }
        printf("\n");
    }
}