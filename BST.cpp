#include <iostream>
#include <string>
#include <cstdlib>
#include "Node.cpp"
using namespace std;

class BST {
public:
    Node* root;

    BST() {
        root = nullptr;
    }

    Node* getNode(int item, const string& name, const string& course, double totalMarks, double cgpa) {
        Node* newNode = new Node();
        newNode->data = item;
        newNode->name = name;
        newNode->course = course;
        newNode->totalMarks = totalMarks;
        newNode->cgpa = cgpa;
        newNode->left = nullptr;
        newNode->right = nullptr;
        return newNode;
    }

    Node* searchRecursive(Node* temp, int item) {
        if (temp == nullptr || temp->data == item) {
            return temp;
        }
        else if (item < temp->data) {
            return searchRecursive(temp->left, item);
        }
        else {
            return searchRecursive(temp->right, item);
        }
    }

    int generateRollNumber() {
    int roll = 1000 + rand() % 9000;

    if (searchRecursive(root, roll) != nullptr) {
        return generateRollNumber();
    }
    return roll;
}

    void insertHelper() {
        string name, course;
        double totalMarks, cgpa;

        cout <<"\nEnter student name: ";
        getline(cin >>ws, name);

        cout << "Enter enrolled course: ";
        getline(cin, course);

        cout << "Enter total marks (0-100): ";
        cin >> totalMarks;
        if (!cin|| totalMarks < 0 || totalMarks > 100) {
            cout << "Invalid marks. Please enter a value from 0 to 100.\n";
            resetInput();
            return;
        }

        cout << "Enter CGPA (0.00-4.00): ";
        cin >> cgpa;
        if (!cin || cgpa < 0 || cgpa > 4) {
            cout << "Invalid CGPA. Please enter a value from 0 to 4.\n";
            resetInput();
            return;
        }

        int item = generateRollNumber();
        root = insertRecursive(root, item, name, course, totalMarks, cgpa);

        cout << "\nStudent record inserted successfully!\n";
        cout << "Generated Roll Number: " << item << "\n";
    }

    Node* insertRecursive(Node* temp, int item, string name, string course, double totalMarks, double cgpa) {
    if (temp == nullptr) {
        return getNode(item, name, course, totalMarks, cgpa);
    }
    if (item < temp->data) {
        temp->left = insertRecursive(temp->left, item, name, course, totalMarks, cgpa);
    }
    else if (item > temp->data) {
        temp->right = insertRecursive(temp->right, item, name, course, totalMarks, cgpa);
    }
    else {
        cout << "Roll number already exists!";
    }
    return temp;
}

    void deleteHelper() {
        int item;
        cout << "\nEnter roll number to be deleted: ";
        cin >> item;
        if (!cin) {
            cout << "Invalid roll number.\n";
            resetInput();
            return;
        }

        if (searchRecursive(root, item) == nullptr) {
            cout << "No student record found with roll number " << item << ".\n";
            return;
        }

        root = deleteRecursive(root, item);
        cout << "Student record deleted successfully.\n";
    }

    int minimum(Node* temp) {
        while (temp->left != nullptr) {
            temp = temp->left;
        }
        return temp->data;
    }

    Node* deleteRecursive(Node* temp, int item) {
    if (temp == nullptr) {
        return nullptr;
    }
    else if (item < temp->data) {
        temp->left = deleteRecursive(temp->left, item);
    }
    else if (item > temp->data) {
        temp->right = deleteRecursive(temp->right, item);
    }
    else {
        // Case 1: No children
        if (temp->left == nullptr && temp->right == nullptr) {
            delete temp;
            return nullptr;
        }
        // Case 2: One child
        else if (temp->left == nullptr) {
            Node* temp2 = temp->right;
            delete temp;
            return temp2;
        }
        else if (temp->right == nullptr) {
            Node* temp2 = temp->left;
            delete temp;
            return temp2;
        }
        // Case 3: Two children
        else {
            int min = minimum(temp->right);
            Node* temp2 = searchRecursive(temp->right, min);
            temp->data = temp2->data;
            temp->name = temp2->name;
            temp->course = temp2->course;
            temp->totalMarks = temp2->totalMarks;
            temp->cgpa = temp2->cgpa;
            temp->right = deleteRecursive(temp->right, min);
        }
    }
    return temp;
}

    void searchHelper() {
        int item;
        cout << "\nEnter roll number to be searched: ";
        cin >> item;
        if (!cin) {
            cout << "Invalid roll number.\n";
            resetInput();
            return;
        }

        Node* result = searchRecursive(root, item);
        if (result != nullptr) {
            cout << "\nStudent record found:\n";
            printRecord(result);
        }
        else {
            cout << "Student record not found.\n";
        }
    }

    void updateHelper() {
        int item;
        cout << "\nEnter roll number of the student to update: ";
        cin>> item;
        if (!cin) {
            cout << "Invalid roll number.\n";
            resetInput();
            return;
        }

        Node* temp = searchRecursive(root, item);
        if (temp == nullptr) {
            cout << "Student record not found.\n";
            return;
        }

        string name, course;
        double totalMarks, cgpa;

        cout << "Enter new student name: ";
        getline(cin >> ws, name);
        cout << "Enter new course: ";
        getline(cin, course);

        cout << "Enter new total marks (0-100): ";
        if (!(cin >> totalMarks) || totalMarks < 0 || totalMarks > 100) {
            cout << "Invalid marks. Update cancelled.\n";
            resetInput();
            return;
        }

        cout << "Enter new CGPA (0.00-4.00): ";
        cin >> cgpa;
        if (!cin || cgpa < 0 || cgpa > 4) {
            cout << "Invalid CGPA. Update cancelled.\n";
            resetInput();
            return;
        }

        temp->name = name;
        temp->course = course;
        temp->totalMarks = totalMarks;
        temp->cgpa = cgpa;

        cout << "Student record updated successfully.\n";
    }

   void printRecord(Node* temp) {
        cout << "----------------------------------------\n";
        cout << "Roll Number : " << temp->data << "\n";
        cout << "Name        : " << temp->name << "\n";
        cout << "Course      : " << temp->course << "\n";
        cout << "Total Marks : " << temp->totalMarks << "\n";
        cout << "CGPA        : " << temp->cgpa << "\n";
        cout << "----------------------------------------\n";
    }

    void printBst(Node* temp) {
        if (temp != nullptr) {
            printBst(temp->left);
            printRecord(temp);
            printBst(temp->right);
        }
    }

    void showAllRecords() {
        if (root == nullptr) {
            cout << "\nNo student records available.\n";
            return;
        }

        cout << "\nSTUDENT RECORDS\n";
        printBst(root);
    }


private:
    void resetInput() {
        cin.clear();
    }

};

