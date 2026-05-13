#include <iostream>
#include <string>
using namespace std;

int main() {
    string email;

    cout << "Enter the email message: ";
    getline(cin, email);

    // Spam keywords
    string spamWords[] = {
        "win",
        "lottery",
        "free",
        "prize",
        "cash",
        "offer"
    };

    bool isSpam = false;

    // Check for spam words
    for (string word : spamWords) {
        if (email.find(word) != string::npos) {
            isSpam = true;
            break;
        }
    }

    // Display result
    if (isSpam) {
        cout << "This email is SPAM." << endl;
    } else {
        cout << "This email is NOT SPAM." << endl;
    }

    return 0;
}