/**
*
* Solution to course project 4
* Introduction to programming course
* Faculty of Mathematics and Informatics of Sofia University
* Winter semester 2026/2027
*
* @author Kristiyan Ognyanov
* @idnumber 3MI0600780
* @compiler VC
*
* <Implementation of board memory management and generation functions>
*
*/


#include "board.h"
#include "constants.h"
#include <cstdlib>

int** allocateBoard(int rows, int cols, int initialValue)
{
	int** board = new int* [rows];
	for (int i = 0; i < rows; i++)
	{
		board[i] = new int[cols];
		for (int j = 0; j < cols; j++)
		{
			board[i][j] = initialValue;
		}
	}

	return board;
}

void freeBoard(int**& board, int rows)
{
	if (board == nullptr)
	{
		return;
	}

	for (int i = 0; i < rows; i++)
	{
		delete[] board[i];
	}
	delete[] board;
	board = nullptr;
}

bool isInsideTheBoard(int row, int col, int rows, int cols)
{
	if (row >= 0 && row < rows && col >= 0 && col < cols)
	{
		return true;
	}

	return false;
}

void placeMines(int** valuesBoard, int rows, int cols, int minesCount)
{
	int placed = 0;
	while (placed < minesCount)
	{
		int r = std::rand() % rows;
		int c = std::rand() % cols;

		if (valuesBoard[r][c] != MINE_VALUE)
		{
			valuesBoard[r][c] = MINE_VALUE;
			placed++;
		}
	}
}

static int countAdjacentMines(int** valuesBoard, int row, int col, int rows, int cols)  //Използвам static, защото тази функция се използва само в този файл
{
	int minesAround = 0;
	for (int i = 0; i < NEIGHBOURS_OF_SQUARE; i++)
	{
		int nr = row + NEIGBOUR_DELTA_ROW[i];
		int nc = col + NEIGHBOUR_DELTA_COL[i];
		// Тук запазвам координатите на всички съседи на дадената клетката

		if (isInsideTheBoard(nr, nc, rows, cols) && valuesBoard[nr][nc] == MINE_VALUE)
		{
			minesAround++;
		}
	}

	return minesAround;
}

void calculateAdjacentNumbers(int** valuesBoard, int rows, int cols)
{
	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			if (valuesBoard[i][j] != MINE_VALUE)
			{
				valuesBoard[i][j] = countAdjacentMines(valuesBoard, i, j, rows, cols);
			}
		}
	}
}