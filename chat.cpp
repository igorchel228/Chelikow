#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream fout("chat.txt", ios::app);
    string user, msg;
    cout << "Your name: ";
    getline(cin, user);
    while (true) {
        cout << user << ": ";
        getline(cin, msg);
        if (msg == "/exit") break;
        fout << user << ": " << msg << endl;
        fout.flush();
    }
    fout.close();
    return 0;
}
