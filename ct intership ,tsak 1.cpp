#include <iostream>
#include <fstream>
using namespace std;

int main() {
    int choice;
    string text;

    cout << "\n1. Write to File";
    cout << "\n2. Read File";
    cout << "\n3. Append to File";
    cout << "\nEnter Choice: ";
    cin >> choice;
    cin.ignore();

    if(choice == 1) {
        ofstream file("data.txt");
        cout << "Enter text: ";
        getline(cin, text);
        file << text;
        file.close();
        cout << "Data Written Successfully!";
    }
    else if(choice == 2) {
        ifstream file("data.txt");
        while(getline(file, text)) {
            cout << text << endl;
        }
        file.close();
    }
    else if(choice == 3) {
        ofstream file("data.txt", ios::app);
        cout << "Enter text to append: ";
        getline(cin, text);
        file << "\n" << text;
        file.close();
        cout << "Data Appended Successfully!";
    }
    else {
        cout << "Invalid Choice!";
    }

    return 0;
}
