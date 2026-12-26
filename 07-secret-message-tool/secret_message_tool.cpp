// ============================================================
//  SECRET MESSAGE TOOL  (Cipher / Encryption / Decryption)
//  1st Semester Final Project
//  Topics: if-else, switch (nested), loops (nested),
//          functions, arrays (1D + 2D)
// ============================================================
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

const int MAX_LEN  = 200;   // max message length
const int MAX_HIST = 10;    // max saved history records

// ---------- global arrays ----------
char history[MAX_HIST][MAX_LEN];   // 2D array: saved messages
char histType[MAX_HIST][20];       // 2D array: cipher name of each record
int  histCount = 0;
char password[30] = "areeb123";    // login password

// ============================================================
//  HELPER FUNCTIONS
// ============================================================
void line() {
    for (int i = 0; i < 44; i++) cout << "=";
    cout << endl;
}

// read an integer safely, then clear the rest of the line
int readInt(const char prompt[]) {
    int n;
    cout << prompt;
    cin >> n;
    if (!cin) {                       // user typed letters
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }
    cin.ignore(1000, '\n');
    return n;
}

void getMessage(char msg[]) {
    cout << "Enter message: ";
    cin.getline(msg, MAX_LEN);
}

// keyword must have letters only
bool isValidKeyword(const char kw[]) {
    if (strlen(kw) == 0) return false;
    for (int i = 0; kw[i] != '\0'; i++)
        if (!isalpha((unsigned char)kw[i])) return false;
    return true;
}

// ============================================================
//  CIPHER FUNCTIONS
// ============================================================
char shiftChar(char c, int key) {
    if (c >= 'a' && c <= 'z') return 'a' + (c - 'a' + key) % 26;
    if (c >= 'A' && c <= 'Z') return 'A' + (c - 'A' + key) % 26;
    return c;                          // space, digit, symbol stay same
}

void caesar(char text[], int key, bool encrypt) {
    key = ((key % 26) + 26) % 26;
    if (!encrypt) key = 26 - key;      // decrypt = shift back
    for (int i = 0; text[i] != '\0'; i++)
        text[i] = shiftChar(text[i], key);
}

void atbash(char text[]) {             // A<->Z, B<->Y ... same both ways
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] >= 'a' && text[i] <= 'z')
            text[i] = 'z' - (text[i] - 'a');
        else if (text[i] >= 'A' && text[i] <= 'Z')
            text[i] = 'Z' - (text[i] - 'A');
    }
}

void vigenere(char text[], const char keyword[], bool encrypt) {
    int klen = strlen(keyword);
    int j = 0;                         // moves only on letters
    for (int i = 0; text[i] != '\0'; i++) {
        if (isalpha((unsigned char)text[i])) {
            int shift = tolower(keyword[j % klen]) - 'a';
            if (!encrypt) shift = 26 - shift;
            text[i] = shiftChar(text[i], shift);
            j++;
        }
    }
}

void reverseText(char text[]) {        // reverse cipher, same both ways
    int n = strlen(text);
    for (int i = 0; i < n / 2; i++) {
        char temp = text[i];
        text[i] = text[n - 1 - i];
        text[n - 1 - i] = temp;
    }
}

// NESTED LOOP: outer = 25 keys, inner = every letter
void bruteForce(const char text[]) {
    cout << "\nAll possible Caesar results:\n";
    for (int k = 1; k <= 25; k++) {
        cout << "Key " << k << ":\t";
        for (int i = 0; text[i] != '\0'; i++)
            cout << shiftChar(text[i], 26 - k);
        cout << endl;
    }
}

// ============================================================
//  ANALYSIS FUNCTIONS
// ============================================================
void letterFrequency(const char text[]) {
    int freq[26] = {0};                // array of counters
    int total = 0;

    for (int i = 0; text[i] != '\0'; i++) {
        if (isalpha((unsigned char)text[i])) {
            freq[tolower(text[i]) - 'a']++;
            total++;
        }
    }

    if (total == 0) {
        cout << "No letters found.\n";
        return;
    }

    int maxIndex = 0;
    cout << "\nLetter frequency:\n";
    for (int i = 0; i < 26; i++) {
        if (freq[i] > 0) {
            cout << (char)('a' + i) << " : ";
            for (int s = 0; s < freq[i]; s++) cout << "*";   // nested loop
            cout << " (" << freq[i] << ")\n";
        }
        if (freq[i] > freq[maxIndex]) maxIndex = i;
    }
    cout << "Total letters: " << total << endl;
    cout << "Most used letter: " << (char)('a' + maxIndex)
         << " (" << freq[maxIndex] << " times)\n";
    cout << "Hint: in English text, 'e' is usually most common.\n";
}

int countWords(const char text[]) {
    int words = 0;
    bool inWord = false;
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] != ' ' && !inWord) {
            inWord = true;
            words++;
        } else if (text[i] == ' ') {
            inWord = false;
        }
    }
    return words;
}

void textStats(const char text[]) {
    int upper = 0, lower = 0, digit = 0, space = 0, symbol = 0;
    for (int i = 0; text[i] != '\0'; i++) {
        if (isupper((unsigned char)text[i]))      upper++;
        else if (islower((unsigned char)text[i])) lower++;
        else if (isdigit((unsigned char)text[i])) digit++;
        else if (text[i] == ' ')                  space++;
        else                                      symbol++;
    }
    cout << "\nLength     : " << strlen(text) << endl;
    cout << "Words      : " << countWords(text) << endl;
    cout << "Uppercase  : " << upper << endl;
    cout << "Lowercase  : " << lower << endl;
    cout << "Digits     : " << digit << endl;
    cout << "Spaces     : " << space << endl;
    cout << "Symbols    : " << symbol << endl;
}

void strengthCheck(const char pw[]) {
    int len = strlen(pw);
    int upper = 0, lower = 0, digit = 0, symbol = 0, score = 0;

    for (int i = 0; i < len; i++) {
        if (isupper((unsigned char)pw[i]))      upper++;
        else if (islower((unsigned char)pw[i])) lower++;
        else if (isdigit((unsigned char)pw[i])) digit++;
        else                                    symbol++;
    }

    if (len >= 8)  score++;
    if (len >= 12) score++;
    if (upper > 0) score++;
    if (lower > 0) score++;
    if (digit > 0) score++;
    if (symbol > 0) score++;

    cout << "\nScore: " << score << "/6\n";
    if (score <= 2)      cout << "Strength: WEAK\n";
    else if (score <= 4) cout << "Strength: MEDIUM\n";
    else                 cout << "Strength: STRONG\n";

    // tips
    if (len < 8)      cout << "- Use at least 8 characters\n";
    if (upper == 0)   cout << "- Add an uppercase letter\n";
    if (lower == 0)   cout << "- Add a lowercase letter\n";
    if (digit == 0)   cout << "- Add a digit\n";
    if (symbol == 0)  cout << "- Add a symbol like @ # $\n";
}

// ============================================================
//  HISTORY FUNCTIONS
// ============================================================
void saveHistory(const char type[], const char msg[]) {
    if (histCount == MAX_HIST) {       // full: shift everything up
        for (int i = 1; i < MAX_HIST; i++) {
            strcpy(history[i - 1], history[i]);
            strcpy(histType[i - 1], histType[i]);
        }
        histCount--;
    }
    strcpy(history[histCount], msg);
    strcpy(histType[histCount], type);
    histCount++;
}

void showHistory() {
    if (histCount == 0) {
        cout << "\nHistory is empty.\n";
        return;
    }
    cout << "\n--- History (last " << histCount << ") ---\n";
    for (int i = 0; i < histCount; i++)
        cout << i + 1 << ". [" << histType[i] << "] " << history[i] << endl;
}

// ============================================================
//  LOGIN FUNCTIONS
// ============================================================
bool login() {
    char input[30];
    for (int attempt = 1; attempt <= 3; attempt++) {
        cout << "Password (try " << attempt << "/3): ";
        cin.getline(input, 30);
        if (strcmp(input, password) == 0) {
            cout << "Access granted.\n";
            return true;
        }
        cout << "Wrong password.\n";
    }
    cout << "Too many tries. Program locked.\n";
    return false;
}

void changePassword() {
    char oldPw[30], newPw[30];
    cout << "Old password: ";
    cin.getline(oldPw, 30);
    if (strcmp(oldPw, password) != 0) {
        cout << "Wrong old password.\n";
        return;
    }
    cout << "New password: ";
    cin.getline(newPw, 30);
    if (strlen(newPw) < 4) {
        cout << "Too short (min 4).\n";
        return;
    }
    strengthCheck(newPw);
    strcpy(password, newPw);
    cout << "Password changed.\n";
}

// ============================================================
//  SUB MENUS  (nested switch)
// ============================================================
void encryptMenu() {
    char msg[MAX_LEN], kw[30];
    int key;

    cout << "\n--- ENCRYPT ---\n";
    cout << "1. Caesar\n2. Atbash\n3. Vigenere\n4. Reverse\n";
    int ch = readInt("Choice: ");
    if (ch < 1 || ch > 4) {
        cout << "Wrong choice.\n";
        return;
    }
    getMessage(msg);

    switch (ch) {                                  // inner switch
        case 1:
            key = readInt("Key (1-25): ");
            if (key < 1 || key > 25) {
                cout << "Invalid key.\n";
                break;
            }
            caesar(msg, key, true);
            saveHistory("Caesar Enc", msg);
            cout << "Encrypted: " << msg << endl;
            break;
        case 2:
            atbash(msg);
            saveHistory("Atbash", msg);
            cout << "Encrypted: " << msg << endl;
            break;
        case 3:
            cout << "Keyword (letters only): ";
            cin.getline(kw, 30);
            if (!isValidKeyword(kw)) {
                cout << "Invalid keyword.\n";
                break;
            }
            vigenere(msg, kw, true);
            saveHistory("Vigenere Enc", msg);
            cout << "Encrypted: " << msg << endl;
            break;
        case 4:
            reverseText(msg);
            saveHistory("Reverse", msg);
            cout << "Encrypted: " << msg << endl;
            break;
    }
}

void decryptMenu() {
    char msg[MAX_LEN], kw[30];
    int key;

    cout << "\n--- DECRYPT ---\n";
    cout << "1. Caesar\n2. Atbash\n3. Vigenere\n4. Reverse\n5. Crack Caesar (no key)\n";
    int ch = readInt("Choice: ");
    if (ch < 1 || ch > 5) {
        cout << "Wrong choice.\n";
        return;
    }
    getMessage(msg);

    switch (ch) {                                  // inner switch
        case 1:
            key = readInt("Key (1-25): ");
            if (key < 1 || key > 25) {
                cout << "Invalid key.\n";
                break;
            }
            caesar(msg, key, false);
            saveHistory("Caesar Dec", msg);
            cout << "Decrypted: " << msg << endl;
            break;
        case 2:
            atbash(msg);
            saveHistory("Atbash", msg);
            cout << "Decrypted: " << msg << endl;
            break;
        case 3:
            cout << "Keyword (letters only): ";
            cin.getline(kw, 30);
            if (!isValidKeyword(kw)) {
                cout << "Invalid keyword.\n";
                break;
            }
            vigenere(msg, kw, false);
            saveHistory("Vigenere Dec", msg);
            cout << "Decrypted: " << msg << endl;
            break;
        case 4:
            reverseText(msg);
            saveHistory("Reverse", msg);
            cout << "Decrypted: " << msg << endl;
            break;
        case 5:
            bruteForce(msg);
            break;
    }
}

void analyzeMenu() {
    char msg[MAX_LEN];

    cout << "\n--- ANALYZE ---\n";
    cout << "1. Letter frequency\n2. Text statistics\n3. Password strength\n";
    int ch = readInt("Choice: ");
    if (ch < 1 || ch > 3) {
        cout << "Wrong choice.\n";
        return;
    }

    if (ch == 3) cout << "Enter password to test: ";
    else         cout << "Enter message: ";
    cin.getline(msg, MAX_LEN);

    switch (ch) {                                  // inner switch
        case 1: letterFrequency(msg); break;
        case 2: textStats(msg);       break;
        case 3: strengthCheck(msg);   break;
    }
}

// ============================================================
//  MAIN
// ============================================================
int main() {
    line();
    cout << "     SECRET MESSAGE TOOL  v1.0\n";
    line();

    if (!login()) return 0;

    int choice;
    do {
        cout << "\n";
        line();
        cout << "1. Encrypt\n";
        cout << "2. Decrypt / Crack\n";
        cout << "3. Analyze\n";
        cout << "4. Show history\n";
        cout << "5. Change password\n";
        cout << "0. Exit\n";
        line();
        choice = readInt("Choice: ");

        switch (choice) {                          // outer switch
            case 1: encryptMenu();    break;
            case 2: decryptMenu();    break;
            case 3: analyzeMenu();    break;
            case 4: showHistory();    break;
            case 5: changePassword(); break;
            case 0: cout << "\nGoodbye!\n"; break;
            default: cout << "Wrong choice. Try again.\n";
        }
    } while (choice != 0);

    return 0;
}
