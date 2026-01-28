#pragma once
#include "clsScreen.h"
#include "clsBankClient.h"
#include <iostream>
#include <iomanip>
#include <vector>

using namespace std;

class clsTransferLogScreen : protected clsScreen
{
private:
    
    static void _PrintTransferLogRecordLine(clsBankClient::stTransferLogRecord TransferLogRecord)
    {
        cout << setw(8) << "" << "| " << left << setw(23) << TransferLogRecord.DateTime;
        cout << "| " << left << setw(10) << TransferLogRecord.SourceAccountNumber;
        cout << "| " << left << setw(10) << TransferLogRecord.DestinationAccountNumber;
        cout << "| " << left << setw(10) << TransferLogRecord.Amount;
        cout << "| " << left << setw(10) << TransferLogRecord.srcBalance;
        cout << "| " << left << setw(10) << TransferLogRecord.destBalance;
        cout << "| " << left << setw(10) << TransferLogRecord.UserName;  
    }

public:
    static void ShowTransferLogScreen()
    {
        
        vector<clsBankClient::stTransferLogRecord> vTransferLogList = clsBankClient::GetTransferLogList();

        string Title = "\tTransfer Log List Screen";
        string SubTitle = "\t\t(" + to_string(vTransferLogList.size()) + ") Record(s).";

        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << "" << "________________________________________________________________________________________________\n" << endl;
        cout << setw(8) << "" << "| " << left << setw(23) << "Date/Time";
        cout << "| " << left << setw(10) << "s.Acc";
        cout << "| " << left << setw(10) << "d.Acc";
        cout << "| " << left << setw(10) << "Amount";
        cout << "| " << left << setw(10) << "s.Balance";
        cout << "| " << left << setw(10) << "d.Balance";
        cout << "| " << left << setw(10) << "User";
        cout << "\n" << setw(8) << "" << "________________________________________________________________________________________________\n" << endl;

        if (vTransferLogList.size() == 0)
            cout << "\t\t\t\tNo Transfers Available In the System!";
        else
            for (clsBankClient::stTransferLogRecord Record : vTransferLogList)
            {
                _PrintTransferLogRecordLine(Record);
                cout << endl;
            }

        cout << setw(8) << "" << "________________________________________________________________________________________________\n" << endl;
    }
};


