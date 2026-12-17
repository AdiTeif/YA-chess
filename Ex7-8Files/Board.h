#pragma once
#include "Pices.h"
#define BOARD_SIZE 8
class Board
{

private:
    char _bord[BOARD_SIZE][BOARD_SIZE];
    Pices* _pice;

protected:
    Board();
    char updateCurrBoard();
    void showBoard() const;
}; 