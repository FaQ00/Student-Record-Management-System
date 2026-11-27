#include <iostream>
#include <ctime>
#include "BST.cpp"

using namespace std;

int main() {
    srand(time(0));
    BST studentBST;
    int choice;

    do {
        cout << "\n*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*\n";
        cout << "     STUDENT RECORD MANAGEMENT SYSTEM\n     ";
        cout << "*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*-*\n";
        cout << "1. Insert Student Record\n";
        cout << "2. Delete Student Record\n";
        cout << "3. Show All Student Records\n";
        cout << "4. Search Student Record\n";
        cout << "5. Update Student Record\n";
        cout << "0. Exit\n";
        cout << "------------------------------------------\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice > 6 || choice < 0) {
            cout << "Invalid input. Please enter a menu number.\n";
            cin.clear();
            continue;
        }

        switch (choice) {
            case 1:
                studentBST.insertHelper();
                break;
            case 2:
                studentBST.deleteHelper();
                break;
            case 3:
                studentBST.showAllRecords();
                break;
            case 4:
                studentBST.searchHelper();
                break;
            case 5:
                studentBST.updateHelper();
                break;
            case 0:
                cout << "Thank you for using the system.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 0);

    return 0;
}
