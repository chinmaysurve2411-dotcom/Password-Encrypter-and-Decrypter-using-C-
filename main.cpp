#include <iostream>
#include <string>

using namespace std;

string encryption(string password, int key, int digit = -1) {
    string encryptData = "";

    if (digit == -1)
        digit = key;

    key %= 26;
    digit %= 10;

    for (char chr : password) {

        if (chr >= 'A' && chr <= 'Z') {
            encryptData += 'A' + (chr - 'A' + key) % 26;
        }

        else if (chr >= 'a' && chr <= 'z') {
            encryptData += 'a' + (chr - 'a' + key) % 26;
        }

        else if (chr >= '0' && chr <= '9') {
            encryptData += '0' + (chr - '0' + digit) % 10;
        }

        else {
            encryptData += chr;
        }
    }

    return encryptData;
}

string decryption(string password, int key) {
    return encryption(
        password,
        26 - (key % 26),
        10 - (key % 10)
    );
}

int main() {
    string password;
    int key;

    cout << "Enter password: ";
    getline(cin, password);

    cout << "Enter key: ";
    cin >> key;

    string encrypted = encryption(password, key);
    cout << "\nEncrypted Password: " << encrypted << endl;

    string decrypted = decryption(encrypted, key);
    cout << "Decrypted Password: " << decrypted << endl;

    return 0;
}
