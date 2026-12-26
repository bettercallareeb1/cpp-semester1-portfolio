#include <iostream>
#include <cstring>
using namespace std;

char shiftChar(char c, int shift)
{
    if ((c >= 'a') && (c <= 'z'))
    {
        return 'a' + ((c - 'a' + shift + 26) % 26);
    }

    if ((c >= 'A') && (c <= 'Z'))
    {
        return 'A' + ((c - 'A' + shift + 26) % 26);
    }

    return c;
}

void caesar(char text[], int shift)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        text[i] = shiftChar(text[i], shift);
    }
}

int validKey(const char key[])
{
    int letter = 0;
    int digit = 0;
    int special = 0;

    for (int i = 0; key[i] != '\0'; i++)
    {
        char c = key[i];

        if (((c >= 'a') && (c <= 'z')) || ((c >= 'A') && (c <= 'Z')))
        {
            letter = 1;
        }
        else if ((c >= '0') && (c <= '9'))
        {
            digit = 1;
        }
        else if (c != ' ')
        {
            special = 1;
        }
    }

    if ((letter == 1) && (digit == 1) && (special == 1))
    {
        return 1;
    }

    return 0;
}

int main()
{
    int choice = 0;
    int limit = 0;
    int shift = 0;
    int rows = 0;
    char text[5][501];
    char key[30];
    char entered[100];

    cout << "1. Encryption\n2. Exit\nChoice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
        {
            cout << "Max characters allowed (1-500): ";
            cin >> limit;

            if ((limit < 1) || (limit > 500))
            {
                cout << "Invalid limit. Exit.\n";
                return 0;
            }

            cout << "Shift (1-25): ";
            cin >> shift;

            if ((shift < 1) || (shift > 25))
            {
                cout << "Invalid shift. Exit.\n";
                return 0;
            }

            cout << "How many sentences (1-5): ";
            cin >> rows;

            if ((rows < 1) || (rows > 5))
            {
                cout << "Invalid number. Exit.\n";
                return 0;
            }

            cin.ignore(1000, '\n');

            while (1)
            {
                cout << "Make a key (letter, digit and symbol, max 29): ";
                cin.getline(key, 30);

                if (!cin)
                {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Key too long.\n";
                }
                else if (validKey(key) == 1)
                {
                    break;
                }
                else
                {
                    cout << "Key needs a letter, a digit and a symbol.\n";
                }
            }

            for (int i = 0; i < rows; i++)
            {
                while (1)
                {
                    cout << "Enter sentence " << i + 1 << ": ";
                    cin.getline(text[i], 501);

                    if (!cin)
                    {
                        cin.clear();
                        cin.ignore(1000, '\n');
                        cout << "Too long. Max is " << limit << ".\n";
                    }
                    else if (strlen(text[i]) == 0)
                    {
                        cout << "Empty sentence. Try again.\n";
                    }
                    else if ((int)strlen(text[i]) > limit)
                    {
                        cout << "Too long. Max is " << limit << ".\n";
                    }
                    else
                    {
                        break;
                    }
                }
            }

            for (int i = 0; i < rows; i++)
            {
                caesar(text[i], shift);
            }

            cout << "\nEncrypted:\n";
            for (int i = 0; i < rows; i++)
            {
                cout << i + 1 << ". " << text[i] << endl;
            }

            cout << "\n1. Decryption\n2. Exit\nChoice: ";
            cin >> choice;
            cin.ignore(1000, '\n');

            switch (choice)
            {
                case 1:
                {
                    for (int tries = 1; tries <= 3; tries++)
                    {
                        cout << "Enter key (try " << tries << "/3): ";
                        cin.getline(entered, 100);

                        if (strcmp(entered, key) == 0)
                        {
                            for (int i = 0; i < rows; i++)
                            {
                                caesar(text[i], -shift);
                            }

                            cout << "\nDecrypted:\n";
                            for (int i = 0; i < rows; i++)
                            {
                                cout << i + 1 << ". " << text[i] << endl;
                            }
                            return 0;
                        }

                        cout << "Wrong key.\n";
                    }

                    cout << "Access denied. System closed.\n";
                    break;
                }

                case 2:
                {
                    cout << "Goodbye!\n";
                    break;
                }

                default:
                {
                    cout << "Wrong choice. Exit.\n";
                }
            }

            break;
        }

        case 2:
        {
            cout << "Goodbye!\n";
            break;
        }

        default:
        {
            cout << "Wrong choice. Exit.\n";
        }
    }

    return 0;
}
