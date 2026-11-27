#include <string>
using namespace std;

class Node {
public:
    int data;              // BST key: student roll number
    string name;
    string course;
    double totalMarks;
    double cgpa;
    Node* left;
    Node* right;

    Node() {
        data = 0;
        totalMarks = 0;
        cgpa = 0;
        left = nullptr;
        right = nullptr;
    }
};


