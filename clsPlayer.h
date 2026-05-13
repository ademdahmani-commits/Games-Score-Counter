#pragma once
#include <iostream>
#include <string>
class clsPlayer
{
	string _PlayerName;
	short _Score = 0;

public:

	clsPlayer(string Name , short Score = 0) {
		_PlayerName = Name;
		_Score = Score;
	}
	string setName(string Name) {
		return _PlayerName = Name;
	}
	string GetName() {
		return _PlayerName;
	}
	__declspec(property (get = GetName, put = setName))string Name;
	
	short setScore(short Score) {
		return _Score = Score;
	}
	short GetScore() {
		return _Score;
	}
	void AddToScore(short AddScore) {
		_Score += AddScore;
	}
	__declspec(property (get = GetScore, put = setScore))short Score;

	
};

