#pragma once
#include "Game.h"
#include <iostream>
using namespace std;
class TicTacToe : public Game
{
	char board[9];
	int turn = 1;
public:
	TicTacToe() 
	{
		for (int i = 0; i < 9; i++)
			board[i] = ' ';
		turn = 1;
	}

	bool IsGameOver() const override
	{
		char w = wincheck();
		return (w == 'X' || w == 'O' || w == 'T');
	}
	void  Display() const override
	{
		for (int i = 0; i <3; i++)
		{
			std::cout << board[i] << " ";
			
		}
		std::cout << std::endl;
		for (int i = 3; i < 6; i++)
		{
			std::cout << board[i] << " ";
		}
		std::cout << std::endl;

		for (int i = 6; i < 9; i++)
		{
			std::cout << board[i] << " ";
		}
	}
	char wincheck() const
	{
		// Row wins
		if (board[0] == board[1] && board[1] == board[2] && board[0] != ' ')
		{
			std::cout << "Player " << board[0] << " wins!" << std::endl;
			return board[0];
		}
		else if (board[3] == board[4] && board[4] == board[5] && board[3] != ' ')
		{
			std::cout << "Player " << board[3] << " wins!" << std::endl;
			return board[3];
		}
		else if (board[6] == board[7] && board[7] == board[8] && board[6] != ' ')
		{
			std::cout << "Player " << board[6] << " wins!" << std::endl;
			return board[6];
		}

		// Column wins
		else if (board[0] == board[3] && board[3] == board[6] && board[0] != ' ')
		{
			std::cout << "Player " << board[0] << " wins!" << std::endl;
			return board[0];
		}
		else if (board[1] == board[4] && board[4] == board[7] && board[1] != ' ')
		{
			std::cout << "Player " << board[1] << " wins!" << std::endl;
			return board[1];
		}
		else if (board[2] == board[5] && board[5] == board[8] && board[2] != ' ')
		{
			std::cout << "Player " << board[2] << " wins!" << std::endl;
			return board[2];
		}

		// Diagonal wins (the part you asked for)
		else if (board[0] == board[4] && board[4] == board[8] && board[0] != ' ')
		{
			std::cout << "Player " << board[0] << " wins!" << std::endl;
			return board[0];
		}
		else if (board[2] == board[4] && board[4] == board[6] && board[2] != ' ')
		{
			std::cout << "Player " << board[2] << " wins!" << std::endl;
			return board[2];
		}

		// Tie check
		else if (board[0] != ' ' && board[1] != ' ' && board[2] != ' ' &&
			board[3] != ' ' && board[4] != ' ' && board[5] != ' ' &&
			board[6] != ' ' && board[7] != ' ' && board[8] != ' ')
		{
			std::cout << "It's a tie!" << std::endl;
			return 'T';
		}

		return 'c'; // continue
	}

	void TakeTurn() override
	{
		int input = 0;
		std::cout << "Enter a number from 1-9 to place your mark: ";
		std::cin >> input;
		if (input < 1 || input > 9)
		{
			std::cout << "Invalid input, try again." << std::endl;
			TakeTurn();
		}
		else if (board[input - 1] != ' ')
		{
			std::cout << "That space is already taken, try again." << std::endl;
			TakeTurn();
		}
		else
		{
			if (!IsGameOver())
			{
				if (turn % 2 == 0)
					board[input - 1] = 'X';

				else
					board[input - 1] = 'O';

				turn++;
			}
			
			
		}
	}
}
;