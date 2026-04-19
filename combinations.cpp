#include <iostream>
#include <fstream>
using namespace std;

int main() {
    cout << "************Welcome to the library***********" << endl;
    cout << "Select your role to proceed(choose a number(1 or 2) )" << endl;
    cout << "1.Normal Student Login" << endl;
    cout << "2.Librarian Login" << endl;
    int role;
    cout << "Role chosen is:";
    cin >> role;
    cin.ignore(); // Always clear newline after cin >>

    if (role == 1) {
        cout << "********WELCOME TO THE STUDENT LOGIN PAGE********" << endl;
        cout << "Enter your username (adm number): " << endl;
        string username;
        cin >> username;
        cin.ignore();

        // Read username and password from file
        ifstream studentFileIn("studentlogin.txt");
        string fileUsername, filePassword;
        if (studentFileIn) {
            getline(studentFileIn, fileUsername);
            getline(studentFileIn, filePassword);
            studentFileIn.close();

            int attempts = 0;
            bool loggedIn = false;
            while (attempts < 4) {
                cout << "Enter your password: " << endl;
                string password;
                cin >> password;
                if (username == fileUsername && password == filePassword) {
                    loggedIn = true;
                    break;
                } else {
                    cout << "Incorrect password. Attempts left: " << (3 - attempts) << endl;
                }
                attempts++;
            }

            if (loggedIn) {
                cout << "******Login successful!******" << endl;
                cout << "select one option below to proceed:" << endl;
                cout << "1. View Personal  Details/Prorfile" << endl;
                cout << "2. Request to borrow/rent a book" << endl;
                cout << "3. Return borrowed/rented books" << endl;
                cout << "4. Change password" << endl;
                int option;
                cout << "Selected option: ";
                cin >> option;
                cin.ignore();
                if (option == 1) {
                    cout << "Displaying Profile" << endl;
                    string profile;
                    ifstream studentFile("studentdetails.txt");
                    while (getline(studentFile, profile)) {
                        cout << profile << endl;
                    }
                    studentFile.close();
                } else if (option == 2) {
                    cout << "Requesting to borrow/rent a book..." << endl;
                    int bookId;
                    string bookTitle;
                    cout << "Enter book title: ";
                    cin >> bookTitle;
                    cout << "Enter book ID to request: ";
                    cin >> bookId;
                    // Code to request a book would go here
                } else if (option == 3) {
                    cout << "Returning borrowed/rented books..." << endl;
                    // Code to return books would go here
                } else if (option == 4) {
                    cout << "Changing password..." << endl;
                    cout << "Enter new password: ";
                    string newpasscode;
                    cin >> newpasscode;
                    string nameLine, admLine;
                    ifstream detailsIn("studentdetails.txt");
                    getline(detailsIn, nameLine);
                    getline(detailsIn, admLine);
                    detailsIn.close();
                    // Write updated details back
                    ofstream studentFile("studentdetails.txt");
                    studentFile << nameLine << endl;
                    studentFile << admLine << endl;
                    studentFile << "Password: " << newpasscode << endl;
                    studentFile << "Status: Registered" << endl;
                    studentFile.close();
                    // Update login file
                    ofstream outFile("studentlogin.txt");
                    string admNumber = admLine.substr(admLine.find(":") + 2);
                    outFile << admNumber << endl;
                    outFile << newpasscode << endl;
                    outFile.close();
                    cout << "Password changed successfully!" << endl;
                } else {
                    cout << "Invalid option selected." << endl;
                }
            } else {
                cout << "Login failed! Username or password incorrect." << endl;
            }
        }
    } else if (role == 2) {
        cout << "*********WELCOME TO THE LIBRARIAN LOGIN PAGE*********" << endl;
        cout << "Enter librarian username: ";
        string username;
        cin >> username;
        cout << "Enter password: ";
        string password;
        cin >> password;

        // Read username and password from file
        ifstream librarianFile("librarian.txt");
        string fileUsername, filePassword;
        if (librarianFile) {
            getline(librarianFile, fileUsername);
            getline(librarianFile, filePassword);
            librarianFile.close();

            if (username == fileUsername && password == filePassword) {
                cout << "******Login successful!******" << endl;
                cout << "***Welcome to the library management system***" << endl;
                cout << "Select one of the following options to proceed:" << endl;
                cout << "1. Register new student" << endl;
                cout << "2. Approve student's request to borrow book" << endl;
                cout << "3. Accept returned book and update system" << endl;
                cout << "4. Change password" << endl;
                cout << "5. Books  in record con-currently" << endl;
                int choice;
                cout << "Selected option: ";
                cin >> choice;
                cin.ignore();

                if (choice == 1) {
                    cout << "Enter student details to register" << endl;
                    string fname, lname, passcode;
                    int admNumber, flatfee;
                    cout << "Enter first name: ";
                    cin >> fname;
                    cout << "Enter last name: ";
                    cin >> lname;
                    cout << "Enter admission number: ";
                    cin >> admNumber;
                    cout << "Enter password you will be using to login: ";
                    cin >> passcode;
                    cout << "Enter flat fee: ";
                    cin >> flatfee;
                    cout << "Registering new student..." << endl;
                    ofstream studentFile("studentdetails.txt");
                    studentFile << "Name: " << fname << "  " << lname << endl;
                    studentFile << "Admission Number: " << admNumber << endl;
                    studentFile << "Password: " << passcode << endl;
                    studentFile << "Flat Fee: " << flatfee << endl;
                    studentFile << "Status: Registered" << endl;
                    studentFile.close();
                    ofstream studentLoginFile("studentlogin.txt");
                    studentLoginFile << admNumber << endl;
                    studentLoginFile << passcode << endl;
                    studentLoginFile.close();
                    cout << "Student registered successfully!" << endl;
                } else if (choice == 2) {
                    cout << "student's request to borrow book..." << endl;
                    // Code to approve request
                } else if (choice == 3) {
                    cout << "Accepting returned book and updating system..." << endl;
                    cout << "update" << endl;
                    cout << "Book returned and system updated!" << endl;
                } else if (choice == 4) {
                    cout << "Changing password..." << endl;
                    cout << "Enter new password: ";
                    string newPassword;
                    cin >> newPassword;
                    // Write username and new password back to the file
                    ofstream outFile("librarian.txt");
                    outFile << fileUsername << endl;
                    outFile << newPassword << endl;
                    outFile.close();
                    cout << "Password changed successfully!" << endl;
                } else if (choice == 5) {
                    int booksOption;
                    cout << "Books Record Menu:" << endl;
                    cout << "1. Display present books in the library (with IDs)" << endl;
                    cout << "2. Display borrowed books (with borrower names)" << endl;
                    cout << "3. Add new books to the record (with IDs)" << endl;
                    cout << "Select an option: ";
                    cin >> booksOption;
                    cin.ignore();

                    if (booksOption == 1) {
                        cout << "Present books in the library:" << endl;
                        string bookLine;
                        ifstream bookFile("booksrecord.txt");
                        while (getline(bookFile, bookLine)) {
                            cout << bookLine << endl; // Each line should be: BookID - BookTitle
                        }
                        bookFile.close();
                    } else if (booksOption == 2) {
                        cout << "Borrowed books:" << endl;
                        string borrowedLine;
                        ifstream borrowedFile("borrowedbooks.txt");
                        while (getline(borrowedFile, borrowedLine)) {
                            cout << borrowedLine << endl; // Each line: BookID - BookTitle - BorrowerName
                        }
                        borrowedFile.close();
                    } else if (booksOption == 3) {
                        int x;
                        cout << "Enter the number of books: ";
                        cin >> x;
                        cin.ignore(); // Clear the newline character

                        string bookIDs[x];
                        string bookTitles[x];
                        cout << "Enter book ID and title for each book:" << endl;
                        for (int i = 0; i < x; i++) {
                            cout << "Book " << (i + 1) << " ID: ";
                            getline(cin, bookIDs[i]);
                            cout << "Book " << (i + 1) << " Title: ";
                            getline(cin, bookTitles[i]);
                        }
                        ofstream bookFile("booksrecord.txt", ios::app); // Append mode
                        for (int i = 0; i < x; ++i) {
                            bookFile << bookIDs[i] << " - " << bookTitles[i] << endl;
                        }
                        bookFile.close();
                        cout << x << " book(s) added successfully!" << endl;
                    } else {
                        cout << "Invalid option selected." << endl;
                    }
                } else {
                    cout << "Invalid choice! Please try again." << endl;
                }
            } else {
                cout << "Login failed! Username or password incorrect." << endl;
            }
        } else {
            cout << "Could not open librarian.txt" << endl;
        }
    } else {
        cout << "Invalid role selected. Please choose 1 or 2." << endl;
    }
    // End of the program
    return 0;
}