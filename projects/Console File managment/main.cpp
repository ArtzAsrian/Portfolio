#include <iostream>
#include <filesystem>
#include <fstream>
using namespace std;
namespace fs = std::filesystem;
void showMenu(){
    cout << "\nCurrent path: " << fs::current_path() << "\n";
    cout << "1. Show all files " << endl;
    cout << "2. Add new file " << endl;
    cout << "3. Add new directory " << endl;
    cout << "4. Remove a file " << endl;
    cout << "5. change directory " << endl;
    cout << "6. Show size a file " << endl;
    cout << "0. Exit " << endl;
}
void showFiles(){
    for(const auto& entry : fs::directory_iterator(".")){
        cout << entry.path().filename() << endl;
    }
}
void addfile(){
    cout << " Enter a name for a file";
    string nff; // name for file
    cin >> nff;
    ofstream file(nff);
}
void addDir(){
    cout << " Enter a name for a new directory ";
    string nfd; //name for dir
    cin >> nfd;
    fs::create_directory(nfd);
}
void deletefile () {
    string nfdd;
    cout << " Enter a number what you want a delete ";
    cin >> nfdd;
    fs::remove_all(nfdd);
}
void showInfo(){
    cout << " Enter a file name what you want a see information about ";
    string ffi;
    cin >> ffi;
    cout << " Size of file " << fs::file_size(ffi) << endl;
}
void changeDirectory (){
    string nfchd;
    cout << " write a name of file what you want navigate " << endl;
    cin >> nfchd;
    fs::current_path(nfchd);
}
int main (){
    int choice;

    while(true){
        showMenu();
        cout << " Choose action" << endl;
        cin >> choice;
        switch(choice){
            case 1: showFiles(); break;
            case 2: addfile(); break;
            case 3: addDir(); break;
            case 4: deletefile(); break;
            case 5: changeDirectory(); break;
            case 6: showInfo(); break;
            case 0: return 0;
            default: cout << " Invalid choice\n";
        }
        cout << endl;
    }
}
