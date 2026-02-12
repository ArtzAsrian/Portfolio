#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> Tasks;

void Menu() {
    cout << "\n=== TASK MANAGER ===\n";
    cout << "1. Add task\n";
    cout << "2. Show all tasks\n";
    cout << "3. Delete task\n";
    cout << "0. Exit\n";
}

void taskAdder() {
    int num;
    cout << "How many tasks you want to add: ";
    cin >> num;
    cin.ignore();

    for (int i = 0; i < num; i++) {
        string newtask;
        cout << "Write your task: ";
        getline(cin, newtask);
        Tasks.push_back(newtask);
    }
}

void TaskDeleter() {
    if (Tasks.empty()) {
        cout << "No tasks to delete.\n";
        return;
    }

    for (int i = 0; i < Tasks.size(); i++) {
        cout << i + 1 << ". " << Tasks[i] << endl;
    }

    cout << "Which task you want to delete: ";
    int deleter;
    cin >> deleter;

    if (deleter < 1 || deleter > Tasks.size()) {
        cout << "Invalid number.\n";
        return;
    }

    Tasks.erase(Tasks.begin() + deleter - 1);
    cout << "Task deleted.\n";
}

void ShowAllTasks() {
    if (Tasks.empty()) {
        cout << "No tasks.\n";
        return;
    }

    for (int i = 0; i < Tasks.size(); i++) {
        cout << i + 1 << ". " << Tasks[i] << endl;
    }
}

int main() {
    int r;

    while (true) {
        Menu();
        cout << "Choose operation: ";
        cin >> r;

        if (r == 1) taskAdder();
        else if (r == 2) ShowAllTasks();
        else if (r == 3) TaskDeleter();
        else if (r == 0) break;
        else cout << "Wrong choice.\n";
    }

    return 0;
}
