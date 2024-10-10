#pragma once

#include "Header.h"


void main1()
{
    TicTacToe play;
    
    while (!play.IsGameOver())
    {
        play.Display();
        play.TakeTurn();
    }

    play.Display();
}