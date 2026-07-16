#ifndef UI_H
#define UI_H

#include <string>

// Membersihkan layar
void clearScreen();

// Pause
void pauseScreen();

// Banner
void showBanner();

// Header halaman
void showHeader(const std::string& title);

// Footer
void showFooter();

// Warna
void setGreen();
void setRed();
void setYellow();
void setBlue();
void setCyan();
void resetColor();

#endif