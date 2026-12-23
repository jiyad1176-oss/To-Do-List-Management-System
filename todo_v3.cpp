
#include <iostream>
#include <vector>
#include <string>
#include <limits>

using namespace std;

// Structure to store task details
struct Task {
    int id;
    string name;
    string category;
    string priority;
    string dueDate;
    string status;
};

// Store all tasks
vector<Task> tasks;

int nextId = 1;

// Function to add a task
void addTask() {
    Task t;

    t.id = nextId++;

    cout << "\nEnter task name: ";
    getline(cin, t.name);

    cout << "Enter category: ";
    getline(cin, t.category);

    cout << "Enter priority (High/Medium/Low): ";
    getline(cin, t.priority);

    cout << "Enter due date (DD-MM-YYYY): ";
    getline(cin, t.dueDate);

    t.status = "To Do";

    tasks.push_back(t);

    cout << "\nTask added successfully!\n";
}

// Function to display all tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "\nNo tasks available!\n";
        return;
    }

    cout << "\n========== ALL TASKS ==========\n";

    for (int i = 0; i < tasks.size(); i++) {
        cout << "\nTask ID: " << tasks[i].id;
        cout << "\nName: " << tasks[i].name;
        cout << "\nCategory: " << tasks[i].category;
        cout << "\nPriority: " << tasks[i].priority;
        cout << "\nDue Date: " << tasks[i].dueDate;
        cout << "\nStatus: " << tasks[i].status;
        cout << "\n-----------------------------\n";
    }
}

// Main function
int main() {
    int choice;

    do {
        cout << "\n========== TO-DO LIST V3.0 ==========\n";
        cout << "1. Add Task\n";
        cout << "2. View All Tasks\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "\nInvalid input! Enter a number.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice) {
            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                cout << "\nThank you for using To-Do List V3.0!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}
