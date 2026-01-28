#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsUtil.h"
#include "clsInputValidate.h"
#include "clsCurrenciesListScreen.h"
#include "clsFindCurrency.h"
#include "clsUpdateCurrencyRate.h"
#include "clsCurrencyCalculatorScreen.h"
using namespace std;

class clsCurrencyExchangeScreen:protected clsScreen
{
private:
    enum enMainMenueOption{eListCurrencies=1,eFindCurrency=2
    ,eUpdateRate=3,eCurrencyCalculator=4,eMainMenue=5};
    static short _ReadMainMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
        short Choice = clsInputValidate::ReadNumberBetween <short> (1, 5, "Enter Number between 1 to 5? ");
        return Choice;
    }
    static  void _GoBackToMainMenue()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Currency...\n";

        system("pause>0");
        ShowCurrenciesMenue();
        
    }
    static void _ShowListCurrencyiesScreen()
    {
        
        clsCurrenciesListScreen::ShowCurrenciesListScreen();
    }
    static void _ShowFindCurrencyScreen()
    {
        
        clsFindCurrency::ShowFindCurrencyScreen();
    }
    static void _ShowUpdataRateCurrencyScreen()
    {
        
        clsUpdateCurrencyRate::ShowUpdateCurrencyRateScreen();
    }
    static void _ShowCurrencyCalculatorScreen()
    {
        
        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }
    static void _PerfromCurrencyMainMenueOption(enMainMenueOption MainMenue)
    {
        switch (MainMenue)
        {
        case enMainMenueOption::eListCurrencies:
            system("cls");
            _ShowListCurrencyiesScreen();
            _GoBackToMainMenue();
            break;
        case enMainMenueOption::eFindCurrency:
            system("cls");
            _ShowFindCurrencyScreen();
            _GoBackToMainMenue();
            break;
        case enMainMenueOption::eUpdateRate:
            system("cls");
            _ShowUpdataRateCurrencyScreen();
            _GoBackToMainMenue();
            break;
        case enMainMenueOption::eCurrencyCalculator:
            system("cls");
            _ShowCurrencyCalculatorScreen();
            _GoBackToMainMenue();
            break;
        case enMainMenueOption::eMainMenue:
            system("cls");
            _GoBackToMainMenue();
            break;
        }
    }
public:
    static void ShowCurrenciesMenue()
    {
        system("cls");
        _DrawScreenHeader("\tCurrency Exhange Main Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\tCurrency Exhange Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
        cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
        cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";
        _PerfromCurrencyMainMenueOption((enMainMenueOption)_ReadMainMenueOption());
    }
};

