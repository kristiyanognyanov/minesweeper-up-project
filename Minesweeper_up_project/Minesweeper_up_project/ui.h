/**
*
* Solution to course project #4
* Introduction to programming cource
* Faculty of mathematics and informatics of Sofia University
* Winter semester 2026/2027
*
* @author Kristiyan Ognyanov
* @idnumber 3MI0600780
* @compiler VC
*
* Header file for console user interface functions
*
*/


#pragma once

void clearConsole();
void printBoard(int** valuesBoard, int** stateBoard, int rows, int cols, int remainingFlags, bool reviewAll);
void readBoardSetup(int& rows, int& cols, int& minesCount);
char readActionCommand();
void readCoordinates(int& row, int& col, int rows, int cols);