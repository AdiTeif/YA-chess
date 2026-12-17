#pragma once
#include <iostream>
class Pices
{
protected:
	std::string _dest;

	Pices(const std::string& src, char piceSign);
	void setSrc(const std::string& dest);
	bool canMove() const;
	bool isTaken() const;
	bool isPinned() const;
	virtual void movePatterns() const= 0;
	void setPiceSign();


private:
	std::string _src;
	char _piceSign;

};