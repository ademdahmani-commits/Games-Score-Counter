#pragma once
#include <iostream>
#include "clsString.h";
#include "clsInputValidate.h";
#include "clsScreen.h";
#include "clsPlayer.h";
class clsScore : clsScreen
{
	static vector <clsPlayer> AskPlayersNumAndName() {
		vector <clsPlayer> Players;
		cout << "\nHow Many Players U Want To Add : ";
		short Num = clsInputValidate<short>::ReadNumber();
		while (Num < 2) {
			cout << "It Must Be 2 or More Players, Try Again Pls : ";
			Num = clsInputValidate<short>::ReadNumber();
		}
		for (short i = 0; i < Num; i++) {
			cout << "Pls Enter Player " << i+1 << " Name : ";
			clsPlayer Player = clsInputValidate<string>::ReadString();
			Players.push_back(Player);
		}
		return Players;
	}
	static vector <clsPlayer> AskPlayersScore(vector <clsPlayer> Players) {
		short Score = 0;
		for (clsPlayer& P : Players) {
			cout << P.GetName() << " Score : ";
			Score = clsInputValidate <short>::ReadNumber();
			P.AddToScore(Score);
		}
		return Players;
	}
	static vector<clsPlayer> Rounds() {
		cout << "\n\nPls Enter Rounds u Want To Play : ";
		short rounds = clsInputValidate<short>::ReadNumber();
		vector<clsPlayer> AskPlayer = AskPlayersNumAndName();
		for (short i = 0; i < rounds; i++) {
			cout << "\nRound Num : " << i + 1 << endl;
			AskPlayer = AskPlayersScore(AskPlayer);
			cout << endl;
		}
		return AskPlayer;
	}
	static void PrintScores(vector <clsPlayer> Rounds) {
		for (clsPlayer P : Rounds) {
			cout << P.GetName() << " Score is : " << P.GetScore()<<endl;
		}
	}
	static clsPlayer TheWinner(vector <clsPlayer> Rounds) {
		clsPlayer Player = Rounds[0];
		for (short i = 0; i < Rounds.size(); i++) {
			if (Rounds[i].GetScore() > Player.GetScore()) {
				Player = Rounds[i];
			}
		}
		return Player;
	}

public :
	static void ShowMainScreen() {
		bool Repeat = true;
		char YorN ='y';
			while (Repeat == true) {
				system("cls");
				clsScreen::_DrawScreenHeader("\t\tScoreCounter");
				vector <clsPlayer> RoundsPlay = Rounds();
				PrintScores(RoundsPlay);
				cout << "_________________________________________" << endl;
				cout << "The Winner Is : " << TheWinner(RoundsPlay).GetName();
				cout << "\nDo u Want To Play Again? Y/N :	";
				cin >> YorN;
				clsInputValidate<char>::CheckYesOrNO(YorN);
				if (YorN == 'N' || YorN == 'n') {
					Repeat = false;
				}
		
		}
		}

};


