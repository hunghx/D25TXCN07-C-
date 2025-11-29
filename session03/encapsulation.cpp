#include <string>
//
// Created by a on 29/11/2025.
//
#include <iostream>
using namespace std;
class User {
    private:
         string username;
         string password;
         string fullName;
         string email;
    public:
        // getter và setter
        string getUsername() {
            return username;
        }
        string getPassword() {
            return password;
        }
        string getFullName() {
            return fullName;
        }
        string getEmail() {
            return email;
        }

        void setUsername(string username) {
            this->username = username;
        }
        void setPassword(string password) {
            this->password = password;
        }
        void setFullName(string fullName) {
            this->fullName = fullName;
        }
        void setEmail(string email) {
            this->email = email;
        }
};
int main() {
    User user;
    cout << "Username: " << user.getUsername() << endl; // lấy thông tin từ bên ngoài Lớp
    user.setUsername("HUNGHX123"); // thay đổi thông tin từ bên ngoài
}