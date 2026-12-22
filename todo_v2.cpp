
#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

struct Task {
    int id;
    string name;
    string category;
    string priority;
    string dueDate;
    bool completed;
};

vector<Task> tasks;
int nextId = 1;

// Save all tasks to a file
void saveTasks() {
    ofstream file("tasks_v2.txt");

    for (int i = 0; i < tasks.size(); i++) {
        file << tasks[i].id << " "
             << tasks[i].completed << " "
             << quoted(tasks[i].name) << " "
             << quoted(tasks[i].category) << " "
             << quoted(tasks[i].priority) << " "
             << quoted(tasks[i].dueDate) << endl;
    }

    file.close();
}

// Load tasks when program starts
void loadTasks() {
    ifstream file("tasks_v2.txt");

    Task t;

    while (file >> t.id >> t.completed
           >> quoted(t.name)
           >> quoted(t.category)
           >> quoted(t.priority)
           >> quoted(t.dueDate)) {

        tasks.push_back(t);

        if (t.id >= nextId) {
            nextId = t.id + 1;
        }
    }

    file.close();
}

// Add a new task
void addTask() {
    Task t;

    t.id = nextId++;

    cout << "\nEnter task name: ";
    getline(cin, t.name);

    cout << "Enter category (College/Personal/Work): ";
    getline(cin, t.category);

    cout << "Enter priority (High/Medium/Low): ";
    getline(cin, t.priority);

    cout << "Enter due date (DD-MM-YYYY): ";
    getline(cin, t.dueDate);

    t.completed = false;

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

    for (int i = 0; i < tasks.size(); i++) {
        cout << "\nTask ID: " << tasks[i].id;
        cout << "\nName: " << tasks[i].name;
        cout << "\nCategory: " << tasks[i].category;
        cout << "\nPriority: " << tasks[i].priority;
        cout << "\nDue Date: " << tasks[i].dueDate;

        cout << "\nStatus: ";

        if (tasks[i].completed)
            cout << "Completed";
        else
            cout << "Pending";

        cout << "\n-----------------------------\n";
    }
}

// Mark task as completed
void completeTask() {
    int id;

    cout << "Enter Task ID: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks[i].completed = true;

            saveTasks();

            cout << "Task completed successfully!\n";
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
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {
            tasks.erase(tasks.begin() + i);

            saveTasks();

            cout << "Task deleted successfully!\n";
            return;
        }
    }

    cout << "Task not found!\n";
}

// Search for a task
void searchTask() {
    string keyword;

    cout << "Enter task name to search: ";
    getline(cin, keyword);

    bool found = false;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].name.find(keyword) != string::npos) {

            cout << "\nTask ID: " << tasks[i].id;
            cout << "\nName: " << tasks[i].name;
            cout << "\nPriority: " << tasks[i].priority;
            cout << "\nCategory: " << tasks[i].category;

            cout << "\nStatus: "
                 << (tasks[i].completed ? "Completed" : "Pending")
                 << endl;

            found = true;
        }
    }

    if (!found)
        cout << "No matching task found!\n";
}

// Edit an existing task
void editTask() {
    int id;

    cout << "Enter Task ID to edit: ";
    cin >> id;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].id == id) {

            cout << "Enter new task name: ";
            getline(cin, tasks[i].name);

            cout << "Enter new category: ";
            getline(cin, tasks[i].category);

            cout << "Enter new priority: ";
            getline(cin, tasks[i].priority);

            cout << "Enter new due date: ";
            getline(cin, tasks[i].dueDate);

            saveTasks();

            cout << "Task updated successfully!\n";
            return;
        }
    }

    cout << "Task not found!\n";
}

// Display progress statistics
void showProgress() {
    int completed = 0;
    int pending = 0;

    for (int i = 0; i < tasks.size(); i++) {
        if (tasks[i].completed)
            completed++;
        else
            pending++;
    }

    int total = tasks.size();

    cout << "\n======= TASK PROGRESS =======\n";
    cout << "Total Tasks: " << total << endl;
    cout << "Completed: " << completed << endl;
    cout << "Pending: " << pending << endl;

    if (total > 0) {
        double percentage = (completed * 100.0) / total;

        cout << "Completion: "
             << fixed << setprecision(2)
             << percentage << "%\n";
    }
}

// Main function
int main() {
    loadTasks();

    int choice;

    do {
        cout << "\n======= TO-DO LIST V2.0 =======\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Complete Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Search Task\n";
        cout << "6. Edit Task\n";
        cout << "7. View Progress\n";
        cout << "8. Exit\n";

        cout << "\nEnter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input!\n";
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
                completeTask();
                break;

            case 4:
                deleteTask();
                break;

            case 5:
                searchTask();
                break;

            case 6:
                editTask();
                break;

            case 7:
                showProgress();
                break;

            case 8:
                saveTasks();
                cout << "Tasks saved. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 8);

    return 0;
}
