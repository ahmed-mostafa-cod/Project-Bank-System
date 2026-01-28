#pragma once
#include <iostream>
#include "clsUser.h"
#include "clsMainScreen.h"
#include "clsScreen.h"
#include "Global.h"

using namespace std;
class clsLoginScreen:protected clsScreen
{
private:
	static bool _Login()
	{
		bool LoginFaild = false;
		string Username, Password;
		short FaildLoginCounter = 0;
		do
		{
			if (LoginFaild)
			{
				FaildLoginCounter++;
				cout << "\nInvlaid Username/Password!\n";
				cout << "You have " << (3-FaildLoginCounter) << " Trial(s) to login.\n\n";
				
			}
			if (FaildLoginCounter==3)
			{
				cout << "\n\nYour are Locked after 3 faild trails\n\n";
				return false;
			}
			cout << "Enter Username? ";
			cin >> Username;

			cout << "Enter Password? ";
			cin >> Password;

			CurrentUser = clsUser::Find(Username, Password);

			LoginFaild = CurrentUser.IsEmpty();
			
		} while (LoginFaild);
		
		CurrentUser.RegisterLogIn();
		clsMainScreen::ShowMainMenue();
		
	}
public:
	static bool ShowLoginScreen()
	{
		system("cls");
		_DrawScreenHeader("\t  Login Screen");
		return _Login();

	}
};


