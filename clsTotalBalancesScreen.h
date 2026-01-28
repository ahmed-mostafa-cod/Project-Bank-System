#pragma once
#include "clsUtil.h"
#include "clsBankClient.h"
#include "clsScreen.h"
#include <iomanip>
#include <iostream>
#include <vector>
using namespace std;
class clsTotalBalancesScreen:protected clsScreen
{
private:
	static void PrintClientRecordBalanceLine(clsBankClient Client)
	{
		cout << setw(25) << left << "" << "| " << setw(15) << left << Client.AccountNumber();
		cout << "| " << setw(40) << left << Client.FullName();
		cout << "| " << setw(12) << left << Client.AccountBalance;
	}
public:
	static void ShowTotalBalancesScreen()
	{
		vector<clsBankClient>vClients = clsBankClient::GetClientsList();
		string Title = "\t Balances List Screen";
		string SubTitle = "\t  (" + to_string(vClients.size())+" ) Clients(s).";
		_DrawScreenHeader(Title, SubTitle);
		cout << setw(25) << left << "" << "\n\t\t___________________________";
		cout << "_________________________________________________________________\n\n";
		cout << setw(25) << left << "" << "| " << setw(15) << left << "Account Number";
		cout << "| " << setw(40) << left << "Client Name";
		cout << "| " << setw(12) << left << "Balances"<<endl;
		double TotalBalances = clsBankClient::GetTotalBalances();
		if (vClients.size() != 0)
		{
			for (clsBankClient C : vClients)
			{
				PrintClientRecordBalanceLine(C);
				cout << endl;
			}
			cout << setw(25) << left << "" << "\n\t\t___________________________";
			cout << "_________________________________________________________________\n\n";
			cout << setw(8) << left << "" << "\t\t\t\t\t\t\t Total Balances is = " << TotalBalances<<endl;
			cout << setw(8) << left << "" << "\t\t\t\t ( " << clsUtil::NumberToText(TotalBalances);
		}
		else
			cout << "\t\t\t\tNo Clients Avaible To The System!";
	}
};

