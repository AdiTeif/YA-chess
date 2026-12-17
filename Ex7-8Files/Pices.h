#pragma once
#include <iostream>
class Pices
{
protected:
	std::string dest;

	Pices(std::string src, char piceSign);
	void setSrc();
	bool canMove();
	bool isTaken();
	bool isPinned();
	virtual std::string movePatterns() = 0;
	void setPiceSign();


private:
	std::string src;
	char piceSign;

};