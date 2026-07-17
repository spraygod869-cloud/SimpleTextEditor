#include <iostream>
#include <fstream>
#include <string>

using namespace std;
int main() {
    string text = "";
    string line;
    int choice;
    string filename;

    do {
        cout << "\n===== SIMPLE TEXT EDITOR =====\n";
        cout << "1. Write/Edit Text\n";
        cout << "2. Display Text\n";
        cout << "3. Save to File\n";
        cout << "4. Open File\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
        case 1:
            text = "";
            cout << "Enter your text (Type END on a new line to finish):\n";
            while (true) {
                getline(cin, line);
                if (line == "END")
                    break;
                text += line + "\n";
            }
            break;

        case 2:
            cout << "\n----- TEXT -----\n";
            cout << text;
            break;

        case 3:
            cout << "Enter file name: ";
            getline(cin, filename);

            {
                ofstream outFile(filename);
                if (outFile) {
                    outFile << text;
                    outFile.close();
                    cout << "File saved successfully.\n";
                } else {
                    cout << "Error saving file.\n";
                }
            }
            break;

        case 4:
            cout << "Enter file name: ";
            getline(cin, filename);

            {
                ifstream inFile(filename);
                if (inFile) {
                    text = "";
                    while (getline(inFile, line)) {
                        text += line + "\n";
                    }
                    inFile.close();
                    cout << "File opened successfully.\n";
                } else {
                    cout << "File not found.\n";
                }
            }
            break;

        case 5:
            cout << "Exiting...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 5);

    return 0;
}