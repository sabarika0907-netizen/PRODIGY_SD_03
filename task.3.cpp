#include <iostream>
#include <vector>
using namespace std;

class Contact {
public:
    string name;
    string phone;
    string email;
};

int main() {
    vector<Contact> contacts;
    int choice;

    do {
        cout << "\n--- Contact Management System ---\n";
        cout << "1. Add Contact\n";
        cout << "2. View Contacts\n";
        cout << "3. Edit Contact\n";
        cout << "4. Delete Contact\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Contact c;
            cout << "Enter Name: ";
            cin >> c.name;
            cout << "Enter Phone: ";
            cin >> c.phone;
            cout << "Enter Email: ";
            cin >> c.email;

            contacts.push_back(c);
            cout << "Contact Added Successfully!\n";
        }

        else if (choice == 2) {
            if (contacts.empty()) {
                cout << "No contacts available.\n";
            } else {
                for (int i = 0; i < contacts.size(); i++) {
                    cout << "\nContact " << i + 1 << endl;
                    cout << "Name: " << contacts[i].name << endl;
                    cout << "Phone: " << contacts[i].phone << endl;
                    cout << "Email: " << contacts[i].email << endl;
                }
            }
        }

        else if (choice == 3) {
            int index;
            cout << "Enter contact number to edit: ";
            cin >> index;

            if (index > 0 && index <= contacts.size()) {
                cout << "Enter New Name: ";
                cin >> contacts[index - 1].name;
                cout << "Enter New Phone: ";
                cin >> contacts[index - 1].phone;
                cout << "Enter New Email: ";
                cin >> contacts[index - 1].email;

                cout << "Contact Updated Successfully!\n";
            } else {
                cout << "Invalid Contact Number!\n";
            }
        }

        else if (choice == 4) {
            int index;
            cout << "Enter contact number to delete: ";
            cin >> index;

            if (index > 0 && index <= contacts.size()) {
                contacts.erase(contacts.begin() + index - 1);
                cout << "Contact Deleted Successfully!\n";
            } else {
                cout << "Invalid Contact Number!\n";
            }
        }

    } while (choice != 5);

    cout << "Program Ended.\n";

    return 0;
}
