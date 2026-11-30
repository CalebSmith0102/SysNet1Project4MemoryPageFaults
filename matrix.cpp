/**
 * This program investigates the effects of large arrays on memory allocations and management.
 *
 * @author Caleb Smith
 * @date 11/8/2026
 * @info Course COP4634
 */

 //includes
 #include <iostream>
 #include <chrono>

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
 * Writes to the array in column-major order
 * 
 * @param mat array of characters
 * @param rowSize size of a row in mat
 * @param rowCount number of rows in mat
 * @param val character to be written to each element
 */
 void WriteCol(char mat[][ROW_SIZE], int rowSize, int rowCount, char val){
    //loop through columns (row elements)
    for(int i = 0; i < rowCount; i++){
        //loop through elements in the current column
        for(int j = 0; j < rowSize; j++){
            //set element to val
            mat[j][i] = val;
        }
    }
 }

  /*
 * Writes to the array in row-major order
 * 
 * @param mat array of characters
 * @param rowSize size of a row in mat
 * @param rowCount number of rows in mat
 * @param val character to be written to each element
 */
 void WriteRow(char mat[][ROW_SIZE], int rowSize, int rowCount, char val){
    //loop through rows
    for(int i = 0; i < rowCount; i++){
        //loop through elements in the current row
        for(int j = 0; j < rowSize; j++){
            //set element to val
            mat[i][j] = val;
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
 void ReadCol(char mat[][ROW_SIZE], int rowSize, int rowCount){
    //variable to read into
    char x;
    //loop through columns (row elements)
    for(int i = 0; i < rowCount; i++){
        //loop through elements in the current column
        for(int j = 0; j < rowSize; j++){
            //set element to val
            x = mat[j][i];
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
 void ReadRow(char mat[][ROW_SIZE], int rowSize, int rowCount){
    //variable to read into
    char x;
    //loop through rows
    for(int i = 0; i < rowCount; i++){
        //loop through elements in the current row
        for(int j = 0; j < rowSize; j++){
            //set element to val
            x = mat[i][j];
        }
    }
 }

 int main(){
    //print out starting message
    std::cout << "Starting memory allocation experiment for large array..." << std::endl;

    //measure row-major write and average over 10 iterations
    auto start = std::chrono::high_resolution_clock::now();
    for(int i = 0; i < 10; i++){
        WriteRow(matrix, ROW_SIZE, ROW_COUNT, 'A');
    }
    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> rowWriteDuration = end - start;
    std::chrono::duration<double> rowWriteAvg = rowWriteDuration / 10.0;
    //print row-major write average time
    std::cout << "Row-major write average time: " << rowWriteAvg.count() << std::endl;

    //measure column-major write and average over 10 iterations
    start = std::chrono::high_resolution_clock::now();
    for(int i = 0; i < 10; i++){
        WriteCol(matrix, ROW_SIZE, ROW_COUNT, 'A');
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> colWriteDuration = end - start;
    std::chrono::duration<double> colWriteAvg = colWriteDuration / 10.0;
    //print column-major write average time
    std::cout << "Column-major write average time: " << colWriteAvg.count() << std::endl;

    //measure row-major read and average over 10 iterations
    start = std::chrono::high_resolution_clock::now();
    for(int i = 0; i < 10; i++){
        ReadRow(matrix, ROW_SIZE, ROW_COUNT);
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> rowReadDuration = end - start;
    std::chrono::duration<double> rowReadAvg = rowReadDuration / 10.0;
    //print row-major read average time
    std::cout << "Row-major read average time: " << rowReadAvg.count() << std::endl;

    //measure column-major read and average over 10 iterations
    start = std::chrono::high_resolution_clock::now();
    for(int i = 0; i < 10; i++){
        ReadCol(matrix, ROW_SIZE, ROW_COUNT);
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> colReadDuration = end - start;
    std::chrono::duration<double> colReadAvg = colReadDuration / 10.0;
    //print column-major read average time
    std::cout << "Column-major read average time: " << colReadAvg.count() << std::endl;

    return 0;
 }