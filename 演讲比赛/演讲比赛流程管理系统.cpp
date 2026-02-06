#include<iostream>
using namespace std;
#include"SpeechManage.h"
#include<string.h>

int main()
{
	srand((unsigned int)time(NULL));
	SpeechManager sm;


	int choice;

	while (true) {

		sm.Show_Menu();
		cout << "ÇëÊäÈëÄúµÄÑ¡Ôñ£º" << endl;
		cin >> choice;

		switch (choice)
		{
		case 1:
			sm.Start_Speech();
			break;
		case 2:
			sm.Find_Speech();
			break;
		case 3:
			sm.Clear_Speech();
			break;
		case 0:
			sm.End_Speech();
			break;
		default:
			system("cls"); 
			break;

		}
	}

}