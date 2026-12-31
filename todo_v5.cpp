
#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <fstream>

using namespace std;

struct Task {
    int id;
    string name;
    string category;
    string priority;
    string dueDate;
    string status;
};

vector<Task> tasks;
int nextId = 1;

// Save tasks to a file
void saveTasks() {
    ofstream file("tasks_v5.txt");

    if (!file) {
        cout << "\nError: Unable to save tasks!\n";
        return;
    }

    file << nextId << "\n";

    for (const Task& t : tasks) {
        file << t.id << "\n";
        file << t.name << "\n";
        file << t.category << "\n";
        file << t.priority << "\n";
        file << t.dueDate << "\n";
        file << t.status << "\n";
    }

    file.close();
}

// Load tasks from a file
void loadTasks() {
    ifstream file("tasks_v5.txt");

    if (!file) {
        return; // No saved file yet
    }

    file >> nextId;
    file.ignore(numeric_limits<streamsize>::max(), '\n');

    Task t;

    while (file >> t.id) {
        file.ignore(numeric_limits<streamsize>::max(), '\n');

        getline(file, t.name);
        getline(file, t.category);
        getline(file, t.priority);
        getline(file, t.dueDate);
        getline(file, t.status);

        tasks.push_back(t);
    }

    file.close();

    cout << "\nSaved tasks loaded successfully!\n";
}


// Add a new task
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
    
    saveTasks();

    cout << "\nTask added successfully!\n";
}

// Display all tasks
void viewTasks() {
    if (tasks.empty()) {
        cout << "\nNo tasks available!\n";
        return;
    }

    cout << "\n========== ALL TASKS ==========\n";

    for (const Task& t : tasks) {
        cout << "\nTask ID: " << t.id;
        cout << "\nName: " << t.name;
        cout << "\nCategory: " << t.category;
        cout << "\nPriority: " << t.priority;
        cout << "\nDue Date: " << t.dueDate;
        cout << "\nStatus: " << t.status;
        cout << "\n-----------------------------\n";
    }
}

// Edit an existing task
void editTask() {
    int id;

    cout << "\nEnter Task ID to edit: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (Task& t : tasks) {
        if (t.id == id) {
            cout << "Enter new task name: ";
            getline(cin, t.name);

            cout << "Enter new category: ";
            getline(cin, t.category);

            cout << "Enter new priority: ";
            getline(cin, t.priority);

            cout << "Enter new due date: ";
            getline(cin, t.dueDate);
  	    
	    saveTasks();

            cout << "\nTask updated successfully!\n";
            return;
        }
    }

    cout << "\nTask ID not found!\n";
}

// Delete a task
void deleteTask() {
    int id;

    cout << "\nEnter Task ID to delete: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (size_t i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks.erase(tasks.begin() + i);
	    saveTasks();
            cout << "\nTask deleted successfully!\n";
            return;
        }
    }

    cout << "\nTask ID not found!\n";
}

// Mark task as completed
void completeTask() {
    int id;

    cout << "\nEnter Task ID to complete: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (Task& t : tasks) {
        if (t.id == id) {
            t.status = "Completed";
	    saveTasks();
            cout << "\nTask marked as completed!\n";
            return;
        }
    }

    cout << "\nTask ID not found!\n";
}

// Display task summary
void taskSummary() {
    int completed = 0;
    int pending = 0;

    for (const Task& t : tasks) {
        if (t.status == "Completed") {
            completed++;
        } else {
            pending++;
        }
    }

    cout << "\n========== TASK SUMMARY ==========\n";
    cout << "Total Tasks: " << tasks.size() << "\n";
    cout << "Completed Tasks: " << completed << "\n";
    cout << "Pending Tasks: " << pending << "\n";
}

// Main function
int main() {
    int choice;
    loadTasks();
    do {
        cout << "\n========== TO-DO LIST V5.0 ==========\n";
        cout << "1. Add Task\n";
        cout << "2. View All Tasks\n";
        cout << "3. Edit Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Mark Task as Completed\n";
        cout << "6. Task Summary\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";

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
                editTask();
                break;

            case 4:
                deleteTask();
                break;

            case 5:
                completeTask();
                break;

            case 6:
                taskSummary();
                break;

            case 7:
                cout << "\nThank you for using To-Do List V5.0!\n";
                break;

            default:
                cout << "\nInvalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}
