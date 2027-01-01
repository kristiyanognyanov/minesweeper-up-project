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
* This is the file with the main function of my project
* 
*/

#include <iostream>
#include <cstdlib>
#include "constants.h" 
#include "board.h" 
#include "ui.h"

int main()
{
	std::srand(static_cast<unsigned int>(std::time(nullptr)));

	int rows = 8;
	int cols = 10;
	int minesCount = 12;

	int** valuesBoard = allocateBoard(rows, cols, EMPTY_SQUARE_VALUE); 
	int** stateBoard = allocateBoard(rows, cols, HIDDEN_SQUARE_CHAR);
	
	placeMines(valuesBoard, rows, cols, minesCount);
	calculateAdjacentNumbers(valuesBoard, rows, cols);
	
	clearConsole();
	printBoard(valuesBoard, stateBoard, rows, cols, minesCount, true);
	
	freeBoard(valuesBoard, rows);
	freeBoard(stateBoard, rows);
	
	return 0;
}