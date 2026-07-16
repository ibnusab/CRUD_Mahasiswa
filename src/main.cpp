#include <iostream>
#include <limits>

#include "student_manager.h"
#include "ui.h"

using namespace std;

// ==========================================
// Main Menu
// ==========================================

void showMenu()
{
    cout << "\n";

    cout << "  [1] Add Student\n";
    cout << "  [2] View Students\n";
    cout << "  [3] Search Student\n";
    cout << "  [4] Update Student\n";
    cout << "  [5] Delete Student\n";

    cout << "\n";

    cout << "  [6] Dashboard\n";
    cout << "  [7] Sort Students\n";
    cout << "  [8] Export CSV\n";
    cout << "  [9] Total Students\n";

    cout << "\n";

    cout << "  [0] Exit\n";

    cout << "\n";

    cout << "=============================================\n";

    cout << "Choose Menu : ";
}

// ==========================================
// Sort Menu
// ==========================================

void showSortMenu()
{
    clearScreen();

    showBanner();

    showHeader("SORT STUDENTS");

    cout << "  [1] Sort by Name\n";
    cout << "  [2] Sort by Age\n";
    cout << "  [3] Sort by GPA\n";

    cout << "\n";

    cout << "  [0] Back\n";

    cout << "\n";

    cout << "Choose : ";
}

// ==========================================
// MAIN
// ==========================================

int main()
{
    StudentManager manager;

    int menu;

    do
    {
        clearScreen();

        showBanner();

        showHeader("MAIN MENU");

        showMenu();

        cin >> menu;

        if (cin.fail())
        {
            cin.clear();

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            setRed();

            cout << "\nInvalid input!\n";

            resetColor();

            pauseScreen();

            continue;
        }

        switch (menu)
        {

        // =============================
        // CRUD
        // =============================

        case 1:

            manager.addStudent();

            break;

        case 2:

            manager.viewStudents();

            break;

        case 3:

            manager.searchStudent();

            break;

        case 4:

            manager.updateStudent();

            break;

        case 5:

            manager.deleteStudent();

            break;

        // =============================
        // Dashboard
        // =============================

        case 6:

            manager.showDashboard();

            break;

        // =============================
        // Sort
        // =============================

        case 7:
        {
            int sortMenu;

            showSortMenu();

            cin >> sortMenu;

            switch (sortMenu)
            {

            case 1:

                manager.sortByName();

                break;

            case 2:

                manager.sortByAge();

                break;

            case 3:

                manager.sortByGpa();

                break;

            case 0:

                break;

            default:

                setRed();

                cout << "\nInvalid Menu!\n";

                resetColor();

                pauseScreen();

            }

            break;
        }

        // =============================
        // Export
        // =============================

        case 8:

            manager.exportCSV();

            break;

        // =============================
        // Total
        // =============================

        case 9:

            clearScreen();

            showBanner();

            showHeader("TOTAL STUDENTS");

            setGreen();

            cout << "Total Students : "
                 << manager.totalStudents()
                 << endl;

            resetColor();

            pauseScreen();

            break;

        // =============================
        // Exit
        // =============================

        case 0:

            clearScreen();

            showBanner();

            setYellow();

            cout << "\n";

            cout << "=============================================\n";

            cout << " Thank you for using Student Management\n";

            cout << " Developed with C++ ❤️\n";

            cout << "=============================================\n";

            resetColor();

            break;

        default:

            setRed();

            cout << "\nInvalid Menu!\n";

            resetColor();

            pauseScreen();

        }

    } while (menu != 0);

    return 0;
}