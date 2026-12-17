#pragma once
#include <iostream>
class Pices
{
protected:
	std::string _dest;

	Pices(std::string src, char piceSign);
	void setSrc();
	bool canMove();
	bool isTaken();
	bool isPinned();
	virtual std::string movePatterns() = 0;
	void setPiceSign();


private:
	std::string _src;
	char _piceSign;

};