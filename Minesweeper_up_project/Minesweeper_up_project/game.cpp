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
* Implementation of the game loop and player actions
*
*/

#include "game.h"
#include "constants.h"
#include "board.h"
#include "ui.h"
#include <iostream>

static bool handleOpenAction(int** valuesBoard, int** stateBoard, int row, int col, int& revealedSafeCells)
{
	if (stateBoard[row][col] == FLAGED_STATE_OF_SQUARE)
	{
		std::cout << "Cell is flagged, unflag it to open it\n";
		return true;
	}
	if (stateBoard[row][col] == REVIEWED_STATE_OF_SQUARE)
	{
		std::cout << "Cell is already open\n";
		return true;
	}

	stateBoard[row][col] = REVIEWED_STATE_OF_SQUARE;
	if (valuesBoard[row][col] == MINE_VALUE)
	{
		return false;
	}
	revealedSafeCells++;
	return true;
}

static void handleFlagAction(int** stateBoard, int row, int col, int& remainingFlags)
{
	if (stateBoard[row][col] == REVIEWED_STATE_OF_SQUARE)
	{
		std::cout << "Cannot flag an already opened cell\n";
		return;
	}
	if (stateBoard[row][col] == HIDDEN_STATE_OF_SQUARE)
	{
		stateBoard[row][col] = FLAGED_STATE_OF_SQUARE;
		remainingFlags--;
	}
	else if (stateBoard[row][col] == FLAGED_STATE_OF_SQUARE)
	{
		stateBoard[row][col] == HIDDEN_STATE_OF_SQUARE;
		remainingFlags++;
	}
}