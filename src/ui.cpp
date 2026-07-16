#include "ui.h"

#include <iostream>

#ifdef _WIN32
#include <cstdlib>
#endif

using namespace std;

// =========================
// COLOR
// =========================

void setGreen() {

    cout << "\033[32m";

}

void setRed() {

    cout << "\033[31m";

}

void setYellow() {

    cout << "\033[33m";

}

void setBlue() {

    cout << "\033[34m";

}

void setCyan() {

    cout << "\033[36m";

}

void resetColor() {

    cout << "\033[0m";

}

// =========================
// CLEAR SCREEN
// =========================

void clearScreen() {

#ifdef _WIN32

    system("cls");

#else

    system("clear");

#endif

}

// =========================
// PAUSE
// =========================

void pauseScreen() {

    cout << "\n";
    setYellow();
    cout << "Press ENTER to continue...";
    resetColor();

    cin.ignore();
    cin.get();

}

// =========================
// HEADER
// =========================

void showHeader(const string& title) {

    setCyan();

    cout << "\n";

    cout << "=============================================================\n";

    cout << "                 " << title << endl;

    cout << "=============================================================\n";

    resetColor();

}

// =========================
// FOOTER
// =========================

void showFooter() {

    setCyan();

    cout << "=============================================================\n";

    resetColor();

}

// =========================
// ASCII BANNER
// =========================

void showBanner() {

    setGreen();

    cout << R"(

   _____ __            __            __
  / ___// /___  ____  / /____  _____/ /_
  \__ \/ __/ / / / / / / ___/ / ___/ __/
 ___/ / /_/ /_/ / /_/ (__  ) (__  ) /_
/____/\__/\__,_/\__,_/____/ /____/\__/

)";

    resetColor();

    setYellow();

    cout << "        STUDENT MANAGEMENT SYSTEM\n";
    cout << "                Version 2.0\n";

    resetColor();

}