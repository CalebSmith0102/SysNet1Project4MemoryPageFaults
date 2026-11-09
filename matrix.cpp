/**
 * This program investigates the effects of large arrays on memory allocations and management.
 *
 * @author Caleb Smith
 * @date 11/8/2026
 * @info Course COP4634
 */

 //includes


 /*
 * number characters for a 4096B row
 */
 #define ROW_SIZE 4096

/*
* number of rows
*/
#define ROW_COUNT 20480

 //global data
 char matrix[ROW_COUNT][ROW_SIZE];

 /*
 * Writes to the array in row-major order
 * 
 * @param mat array of characters
 * @param rowSize size of a row in mat
 * @param rowCount number of rows in mat
 * @param val character to be written to each element
 */
 void WriteRow(char** mat, int rowSize, int rowCount, char val){
    //loop through rows
    for(int i = 0; i < rowCount; i++){
        //loop through elements in the current row
        for(int j = 0; j < rowSize; j++){
            //set element to val
            mat[j][i] = val;
        }
    }
 }

  /*
 * Writes to the array in column-major order
 * 
 * @param mat array of characters
 * @param rowSize size of a row in mat
 * @param rowCount number of rows in mat
 * @param val character to be written to each element
 */
 void WriteCol(char** mat, int rowSize, int rowCount, char val){
    //loop through columns (row elements)
    for(int i = 0; i < rowCount; i++){
        //loop through rows
        for(int j = 0; j < rowSize; j++){
            //set element to val
            mat[i][j] = val;
        }
    }
 }
 
  /*
 * Reads the array in row-major order
 * 
 * @param mat array of characters
 * @param rowSize size of a row in mat
 * @param rowCount number of rows in mat
 * @param val character to be written to each element
 */
 void ReadRow(char** mat, int rowSize, int rowCount){
    //variable to read into
    char x;
    //loop through rows
    for(int i = 0; i < rowCount; i++){
        //loop through elements in the current row
        for(int j = 0; j < rowSize; j++){
            //set element to val
            x = mat[j][i];
        }
    }
 }

 /*
 * Reads the array in column-major order
 * 
 * @param mat array of characters
 * @param rowSize size of a row in mat
 * @param rowCount number of rows in mat
 * @param val character to be written to each element
 */
 void ReadCol(char** mat, int rowSize, int rowCount){
    //variable to read into
    char x;
    //loop through columns (row elements)
    for(int i = 0; i < rowCount; i++){
        //loop through rows
        for(int j = 0; j < rowSize; j++){
            //set element to val
            x = mat[i][j];
        }
    }
 }

 int main(){
    
    return 0;
 }