#pragma once
#include "Pices.h"
#define BOARD_SIZE 8
class Board
{
public:
    Pices* getPiceAt(const std::string& sq) const;
    // Why we need it: a piece can't see the board by itself. Pices uses it in isTaken,
    // to check what stands on the dest square.

    bool isPathClear(const std::string& src, const std::string& dest) const;
    // Why we need it: rook, bishop and queen can't jump over other pieces.
    // Pices uses it in canMove, after the move pattern was checked.

    bool wouldCauseCheck(const std::string& src, const std::string& dest, bool white);
    // Why we need it: a player is not allowed to make a move that puts his own king in check

private:
    char _bord[BOARD_SIZE][BOARD_SIZE];
    Pices* _pice;

protected:
    Board();
    char updateCurrBoard();
    void showBoard() const;
}; 