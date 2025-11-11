#include <stdio.h>

// Function to check if each row contains numbers 1-9 exactly once
int check_rows(int grid[9][9]) {
    for (int i = 0; i < 9; i++) {
        int seen[10] = {0};  // Array to track numbers seen in this row
        for (int j = 0; j < 9; j++) {
            int num = grid[i][j];
            if (num < 1 || num > 9) return 0; // Number out of valid range
            if (seen[num] == 1) return 0;    // Number repeated in row
            seen[num] = 1;
        }
    }
    return 1; // All rows valid
}

// Function to check if each column contains numbers 1-9 exactly once
int check_columns(int grid[9][9]) {
    for (int j = 0; j < 9; j++) {
        int seen[10] = {0};  // Array to track numbers seen in this column
        for (int i = 0; i < 9; i++) {
            int num = grid[i][j];
            if (num < 1 || num > 9) return 0; // Number out of valid range
            if (seen[num] == 1) return 0;    // Number repeated in column
            seen[num] = 1;
        }
    }
    return 1; // All columns valid
}

// Function to check if each 3x3 subgrid contains numbers 1-9 exactly once
int check_subgrids(int grid[9][9]) {
    // Outer loops move over the top-left corners of each 3x3 subgrid
    for (int startRow = 0; startRow < 9; startRow += 3) {
        for (int startCol = 0; startCol < 9; startCol += 3) {
            int seen[10] = {0};  // Track numbers in the subgrid
            // Inner loops iterate over each cell in current 3x3 subgrid
            for (int i = 0; i < 3; i++) {
                for (int j = 0; j < 3; j++) {
                    int num = grid[startRow + i][startCol + j];
                    if (num < 1 || num > 9) return 0; // Number out of range
                    if (seen[num] == 1) return 0;    // Number repeated in subgrid
                    seen[num] = 1;
                }
            }
        }
    }
    return 1; // All subgrids valid
}

int main() {
    // Example Sudoku solution grid (hardcoded)
    int sudoku[9][9] = {
        {5,3,4,6,7,8,9,1,2},
        {6,7,2,1,9,5,3,4,8},
        {1,9,8,3,4,2,5,6,7},
        {8,5,9,7,6,1,4,2,3},
        {4,2,6,8,5,3,7,9,1},
        {7,1,3,9,2,4,8,5,6},
        {9,6,1,5,3,7,2,8,4},
        {2,8,7,4,1,9,6,3,5},
        {3,4,5,2,8,6,1,7,9}
    };

    // Call the three checking functions and combine results
    if (check_rows(sudoku) && check_columns(sudoku) && check_subgrids(sudoku)) {
        printf("VALID SOLUTION\n");
    } else {
        printf("INVALID SOLUTION\n");
    }

    return 0;
}