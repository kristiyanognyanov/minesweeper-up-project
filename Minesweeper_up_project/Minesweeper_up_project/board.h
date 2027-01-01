/**
*
* Solution to course project # 4
* Introduction to programming course
* Faculty of Mathematics and Informatics of Sofia University
* Winter semester 2026/2027
*
* @author Kristiyan Ognyanov
* @idnumber 3MI0600780
* @compiler VC
*
* <Header file with declarations for board memory management and generation>
*
*/


#pragma once

int** aloocateBoard(int rows, int cols, int initialValue);
void freeBoard(int**& board, int rows);

bool isInsideTheBoard(int row, int col, int rows, int cols);
void placeMines(int** valuesBoard, int rows, int cols, int minesCount);
static int countAdjacentMines(int** valuesBoard, int row, int col, int rows, int cols);
void calculateAdjacentNumbers(int** valuesBoard, int rows, int cols);