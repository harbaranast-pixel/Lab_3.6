#pragma once
#include "B.h"
class D2 :
    private B
{
    int d2;
public:
    D2(int x, int y);
	void show_D2() const;
};

