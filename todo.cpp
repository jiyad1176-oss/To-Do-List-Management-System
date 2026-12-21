
#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

struct Task {
    int id;
    string name;
    bool completed;
};

vector<Task> tasks;

// Add a new task
void addTask() {
    Task t;

    cout << "Enter Task ID: ";
    cin >> t.id;

    cin.ignore();

    cout << "Enter Task Name: ";
    getline(cin, t.name);

    t.completed = false;

    tasks.push_back(t);

    cout << "Task added successfully!\n";
}

// Display all tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "No tasks available!\n";
        return;
    }

    cout << "\n----- YOUR TASKS -----\n";

    for (int i = 0; i < tasks.size(); i++) {
        cout << "ID: " << tasks[i].id << endl;
        cout << "Task: " << tasks[i].name << endl;

        if (tasks[i].completed)
            cout << "Status: Completed\n";
        else
            cout << "Status: Pending\n";

        cout << "-------------------\n";
    }
}

// Mark task as completed
void completeTask() {
    int id;

    cout << "Enter Task ID: ";
    cin >> id;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks[i].completed = true;
            cout << "Task marked as completed!\n";
            return;
        }
    }

    cout << "Task not found!\n";
}

// Delete a task
void deleteTask() {
    int id;

    cout << "Enter Task ID to delete: ";
    cin >> id;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks.erase(tasks.begin() + i);
            cout << "Task deleted successfully!\n";
            return;
        }
    }

    cout << "Task not found!\n";
}

// Search for a task
void searchTask() {
    int id;

    cout << "Enter Task ID to search: ";
    cin >> id;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            cout << "Task: " << tasks[i].name << endl;
            cout << "Status: "
                 << (tasks[i].completed ? "Completed" : "Pending")
                 << endl;
            return;
        }
    }

    cout << "Task not found!\n";
}

// Save tasks to file
void saveTasks() {
    ofstream file("tasks.txt");

    for (int i = 0; i < tasks.size(); i++) {
        file << tasks[i].id << endl;
        file << tasks[i].name << endl;
        file << tasks[i].completed << endl;
    }

    file.close();
}

// Load tasks from file
void loadTasks() {
    ifstream file("tasks.txt");

    if (!file)
        return;

    Task t;

    while (file >> t.id) {
        file.ignore();
        getline(file, t.name);
        file >> t.completed;

        tasks.push_back(t);
    }

    file.close();
}

int main() {
    loadTasks();

    int choice;

    do {
        cout << "\n===== TO-DO LIST =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Complete Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Search Task\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addTask();
                break;

            case 2:
                viewTasks();
                break;

            case 3:
                completeTask();
                break;

            case 4:
                deleteTask();
                break;

            case 5:
                searchTask();
                break;

            case 6:
                saveTasks();
                cout << "Tasks saved. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}
