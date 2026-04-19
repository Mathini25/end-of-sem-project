#include <iostream>
#include <fstream>
using namespace std;
int main (){
cout<<"******WELCOME TO LIBRARIAN REGISTRATION PAGE******"<<endl;
cout<<"Enter librarian username: "<<endl;   
string username;
cin >> username;
cout<<"Enter password: "<<endl;
int password;
cin >> password;
ofstream librarianFile("librarian.txt");
librarianFile  << username << endl;
librarianFile << password << endl;
librarianFile.close();
cout<<"Registration successful!"<<endl;
cout<<"You can now login as a librarian."<<endl;
    return 0;
}