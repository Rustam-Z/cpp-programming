#include <iostream>
#include <string>
#include <Windows.h>
// inluding some library
#include <algorithm>
#include <cctype>
#include <cstdlib>
#include <limits>

using namespace std;

int Guess;
int Total;

class Question {
private :
	string Question_Text;
	string  Answer_1;
	string Answer_2;
	string Answer_3;
	string Answer_4;
	int Correct_Answer;
	int Question_Score;

public:
	void setValues(string, string, string, string, string, int, int);
	void askQuestion();

};

int main_menu_view() {
	system("color 3A");
	cout << "\t\t*************************************************************************************" << endl;
	cout << "\t\t*****                                                                           *****" << endl;
	cout << "\t\t*****               H E L L O !  W E L C O M E  T O  T H E 'Q U I Z L E T'      *****" << endl;
	cout << "\t\t*****                  = = = = = = = = = = = = = = = = = = = = = = = =          *****" << endl;
	cout << "\t\t*****                            = = = = = = = = = = = =                        *****" << endl;
	cout << "\t\t*****                                     B Y                                   *****" << endl;
	cout << "\t\t*****                         R U S T A M    Z O K I R O V                      *****" << endl;
	cout << "\t\t*****                                                                           *****" << endl;
	cout << "\t\t*************************************************************************************" << endl;
	cout << endl;
	string press_enter;
	cout << "Please press enter to start a game..." << endl;
	if (!getline(cin, press_enter))
	{
		cout << "Input ended. Exiting." << endl;
		return 0;
	}
	system("cls");
	
	//1. Get a non - empty name
	cout<< "Please enter your information" << endl;
	string Name; 
	while (true) {
		cout << "What is your name? ";
		if (!getline(cin, Name)) {
			cout << "Input ended. Exiting." << endl;
			return 0;
		}
		if (!Name.empty()) {
			break;
		}
		cout << "Name cannot be empty. Please enter your name." << endl;
	}

	//2. Get a valid age (number between 1 and 120)
	int Age=0;
	while (true)
	{
		cout << "How old are you? ";
		if (cin >> Age && Age > 0 && Age <= 120)
		{
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			break;
		}
		if (cin.eof())
		{
			cout << "\nInput ended. Exiting." << endl;
			return 0;
		}
		cout << "Invalid age! Please enter a number between 1 and 120." << endl;
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}
	
	//3. Ask Yes/No and repeat if invalid
	string Respond;
	while (true)
	{
		cout << "Are you ready to take the Quiz " << Name << " ? Yes/No. " << endl;
		cout << "Your choice: ";

		if (!(cin >> Respond))
		{
			if (cin.eof())
			{
				cout << "\nInput ended. Exiting." << endl;
			}
			else
			{
				cout << "\nInput error occurred. Exiting." << endl;
			}
			return 0;
		}

		cin.ignore(numeric_limits<streamsize>::max(), '\n');

		for (char &c : Respond)
		{
			c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
		}

		if (Respond == "yes" || Respond == "y")
		{
			cout << endl;
			cout << "OK, Good Luck!!! " << endl;
			system("cls");
			return 1;
		}
		if (Respond == "no" || Respond == "n")
		{
			cout << "OK. Goodbye." << endl;
			return 0;
		}

		cout << "Please type Yes or No." << endl;
	}
}

int main() {
	int start = main_menu_view();
	// 4. exit from game 
	if (start == 0) {
		return 0;
	}

	Question q1;
	Question q2;
	Question q3;
	Question q4;
	Question q5;
	Question q6;
	Question q7;
	Question q8;
	Question q9;
	Question q10;

	q1.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);
	
	q2.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);

	q3.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);
	
	q4.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);
	
	q5.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);

	q6.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);
	
	q7.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);

	q8.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);
	
	q9.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);
	
	q10.setValues("What is my name?", "Rustam", "Sardor", "Bekhzod", "Hello World", 1, 10);


	q1.askQuestion();
	
	q2.askQuestion();
	q3.askQuestion();
	q4.askQuestion();
	q5.askQuestion();
	q6.askQuestion();
	q7.askQuestion();
	q8.askQuestion();
	q9.askQuestion();
	q10.askQuestion();

	system("cls");

	cout << "Your Total Score is " << Total << " points out of 100." << endl;

	if (Total >= 70)
	{
		cout << "Great you passed the Quiz!!!" << endl;
		cout << "C O N G R A T U L A T I O N S !!!" << endl;

	}        //end of the game
	else
	{
		// 6. input validation
		cout << "Sorry, you failed the Quiz!" << endl;

		while(true)
		{
			cout << "Do you want to try again ? Yes/No " << endl;
			cout << "Your choice: ";

			string play_again;
			if (!getline(cin, play_again))
			{
				cout << "\nInput ended. Exiting." << endl;
				return 0;
			}

			for (char &c : play_again)
			{
				c = static_cast<char>(tolower(static_cast<unsigned char>(c)));
			}

			if (play_again == "yes" || play_again == "y")
			{
				break;
			}
			else if (play_again == "no" || play_again == "n")
			{
				cout << "OK. Goodbye." << endl;
				return 0;
			}
			else
			{
				cout << "Invalid choice. Please type Yes or No." << endl;
			}
		}
	}                 

	system("pause");
	return 0;
}

void Question::setValues(string q, string a1, string a2, string a3, string a4, int ca, int pa) 
{
	Question_Text = q;
	Answer_1 = a1;
	Answer_2 = a2;
	Answer_3 = a3;
	Answer_4 = a4;
	Correct_Answer = ca;
	Question_Score = pa;

}

void Question::askQuestion() {
	cout << endl;
	cout << Question_Text << endl;
	cout << "1. " << Answer_1 << endl;
	cout << "2. " << Answer_2 << endl;
	cout << "3. " << Answer_3 << endl;
	cout << "4. " << Answer_4 << endl;
	cout << endl;


	cout << "Answer: ";
	
	//7. input validation for the answer
	while (true) {
		if (cin >> Guess && (Guess >= 1 && Guess <= 4)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			break;
		}
		if (cin.eof()) {
			cout << "\nInput ended. Exiting." << endl;
			exit(0);
		}
		cout << "Invalid input! Please enter a number between 1 and 4." << endl;
		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	}

	if (Guess == Correct_Answer) 
	{
		cout << endl;
		cout << "Great! You are Correct." << endl;
		Total += Question_Score;
		cout << "Score: " << Question_Score << " Out of " << Question_Score << " !" << endl;
		
	}
	else
	{
		cout << endl;
		cout << "Oh, NO. You are Wrong." << endl;
		cout<<"Score: 0"<<" Out of "<<Question_Score<< " !" << endl;
		cout << "The correct answer is " << Correct_Answer << endl;
		cout<<endl;
	}
}



// end of the program
