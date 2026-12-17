#pragma once
#include "Pices.h"
#define BOARD_SIZE 8
class Board
{

private:
    char bord[BOARD_SIZE][BOARD_SIZE];
    Pices* pice;

protected:
    Board();
    char updateCurrBoard();
    void showBoard() const;
};