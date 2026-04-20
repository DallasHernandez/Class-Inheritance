#include <iostream>
#include < string>
using namespace std;

class Game
{
private:
	int member_score;

public:
	void setScore(int score_value)
	{
		member_score = score_value;
	}
	void getScore()
	{
		return member_score;
	}
};

class Player : public Game
{
private:
	string player_name;

public:
	void setPlayer(string name_value)
	{
		player_name = name_value;
	}

	void displayName()
	{
		cout << "--------Player Score------" << endl;
		cout << "Player Name: " << player_name << endl;
		cout << "Score: " << getScore() << endl;

		if (getScore() >= 80)
		{
			cout << "Level: Winner Zone" << endl;

		}
		else
		{
			cout << "Level: Keep Practicing" << endl;
		}
	}
};




int main()
{
	Player player_object;
	string input_name;
	int input_score;

	cout << "Enter Players Name: ";
	getline(cin, input_name);

	cout << "Enter Player score: ";
	cin >> input_score;

	player_object.setPlayer(input_name);
	player_object.setScore(input_score);

	player_object.displayName();

	return 0;










}

