#pragma once
#include <iostream>
#include <string>//we use std::string, so we include it
class Board;
class Pices
{
protected:
	std::string _dest;

	Pices(const std::string& src, char piceSign);
	void setSrc(const std::string& dest);
	void setDest(const std::string& dest);// New. Sets _dest. Call it before canMove.
	bool canMove(const Board& board) const;//Before: no parameters. Now it gets the board, to check the path and the dest square.
	const std::string& getSrc() const;//New. _src is private, so this lets Rook, King... read it.
	bool isTaken(const Board& board) const;//Before: no parameters. Now it gets the board, to look at that square.
	bool isPinned(Board& board) const;//Before: no parameters. Now it gets the board, to try the move on it.
	virtual bool movePatterns() const = 0;//Before: void. Now bool, because we need a yes/no answer.
	void setPiceSign(char piceSign);//Before: no parameters. Now it gets the new sign to save.
	bool isWhite() const;//is white

private:
	std::string _src;
	char _piceSign;

};