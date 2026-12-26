#include <iostream>
#include <cstring>
using namespace std;

// ---------- store data (parallel arrays, row i = one item) ----------
int ids[20];
char names[20][20];     // 2D array: 20 items, each name up to 19 letters
int sizes[20];          // 1 = S, 2 = M, 3 = L
int prices[20];
int stock[20];
int itemCount = 0;

// password check, 3 tries. Gives 1 if correct, 0 if all tries fail
int login()
{
    char entered[100];

    for (int tries = 1; tries <= 3; tries++)
    {
        cout << "Password (try " << tries << "/3): ";
        cin.getline(entered, 100);

        if (strcmp(entered, "Admin@123") == 0)
        {
            return 1;
        }

        cout << "Wrong password.\n";
    }

    return 0;
}

// gives the row number of an item ID, or -1 if not found
int findItem(int id)
{
    for (int i = 0; i < itemCount; i++)
    {
        if (ids[i] == id)
        {
            return i;
        }
    }

    return -1;
}

// prints one item vertically
void showItem(int i)
{
    cout << "ID: " << ids[i] << endl;
    cout << "Name: " << names[i] << endl;
    cout << "Size: ";

    switch (sizes[i])
    {
        case 1:
        {
            cout << "S";
            break;
        }

        case 2:
        {
            cout << "M";
            break;
        }

        case 3:
        {
            cout << "L";
            break;
        }
    }

    cout << endl;
    cout << "Price: Rs " << prices[i] << endl;
    cout << "Stock: " << stock[i] << endl;
    cout << "----------------------" << endl;
}

// prints all items, or only low stock items (less than 5) if onlyLow is 1
void showItems(int onlyLow)
{
    int found = 0;

    cout << "\nITEM DETAILS\n";

    for (int i = 0; i < itemCount; i++)
    {
        if ((onlyLow == 0) || (stock[i] < 5))
        {
            showItem(i);
            found++;
        }
    }

    if (found == 0)
    {
        cout << "No items to show.\n";
    }
}

void addItem()
{
    if (itemCount == 20)
    {
        cout << "Store is full.\n";
        return;
    }

    cout << "Item name: ";
    cin >> ws;
    cin.getline(names[itemCount], 20);

    if (strlen(names[itemCount]) == 0)
    {
        cout << "Empty name. Cancelled.\n";
        return;
    }

    cout << "Size (1=S 2=M 3=L): ";
    int sizeCode;
    cin >> sizeCode;

    if ((sizeCode < 1) || (sizeCode > 3))
    {
        cout << "Invalid size. Cancelled.\n";
        return;
    }

    cout << "Price (1-100000): ";
    int price;
    cin >> price;

    if ((price < 1) || (price > 100000))
    {
        cout << "Invalid price. Cancelled.\n";
        return;
    }

    cout << "Quantity (0-500): ";
    int qty;
    cin >> qty;

    if ((qty < 0) || (qty > 500))
    {
        cout << "Invalid quantity. Cancelled.\n";
        return;
    }

    ids[itemCount] = 101 + itemCount;
    sizes[itemCount] = sizeCode;
    prices[itemCount] = price;
    stock[itemCount] = qty;

    cout << "Item added. ID is " << ids[itemCount] << endl;
    itemCount++;
}

void sellItem()
{
    cout << "Item ID: ";
    int id;
    cin >> id;
    int index = findItem(id);

    if (index == -1)
    {
        cout << "Item not found.\n";
        return;
    }

    cout << "\nITEM DETAILS\n";
    showItem(index);

    cout << "Quantity to buy: ";
    int qty;
    cin >> qty;

    if ((qty < 1) || (qty > stock[index]))
    {
        cout << "Invalid quantity. Available: " << stock[index] << endl;
        return;
    }

    int total = prices[index] * qty;
    int percent = 0;

    if (qty >= 10)
    {
        percent = 15;
    }
    else if (qty >= 5)
    {
        percent = 10;
    }

    int discount = total * percent / 100;
    int payable = total - discount;

    cout << "\nTotal    : Rs " << total << endl;
    cout << "Discount : Rs " << discount << " (" << percent << "%)\n";
    cout << "To pay   : Rs " << payable << endl;

    cout << "Cash given: ";
    int cash;
    cin >> cash;

    if (cash < payable)
    {
        cout << "Not enough cash. Sale cancelled.\n";
        return;
    }

    stock[index] = stock[index] - qty;

    cout << "\n------ RECEIPT ------\n";
    cout << names[index] << " x " << qty << endl;
    cout << "Cash given : Rs " << cash << endl;
    cout << "Paid       : Rs " << payable << endl;
    cout << "Change     : Rs " << cash - payable << endl;
    cout << "---------------------\n";

    if (stock[index] < 5)
    {
        cout << "Warning: low stock for " << names[index] << endl;
    }
}

// outer loop = each item, inner loop = one # for every 10 units
void stockChart()
{
    if (itemCount == 0)
    {
        cout << "No items yet.\n";
        return;
    }

    cout << "\nStock chart (# = 10 units)\n";

    for (int i = 0; i < itemCount; i++)
    {
        cout << names[i] << ": ";

        for (int s = 0; s < stock[i] / 10; s++)
        {
            cout << "#";
        }

        cout << " (" << stock[i] << ")\n";
    }
}

int main()
{
    int choice = 0;
    int sub = 0;

    cout << "===== CLOTHING MANAGEMENT SYSTEM =====\n";

    if (login() == 0)
    {
        cout << "Access denied. System closed.\n";
        return 0;
    }

    do
    {
        cout << "\n1. Add item\n";
        cout << "2. Show items\n";
        cout << "3. Sell item\n";
        cout << "4. Stock chart\n";
        cout << "0. Exit\n";
        cout << "Choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
            {
                addItem();
                break;
            }

            case 2:
            {
                cout << "\n1. All items\n2. Low stock only\nChoice: ";
                cin >> sub;

                switch (sub)
                {
                    case 1:
                    {
                        showItems(0);
                        break;
                    }

                    case 2:
                    {
                        showItems(1);
                        break;
                    }

                    default:
                    {
                        cout << "Wrong choice.\n";
                    }
                }

                break;
            }

            case 3:
            {
                sellItem();
                break;
            }

            case 4:
            {
                stockChart();
                break;
            }

            case 0:
            {
                cout << "Goodbye!\n";
                break;
            }

            default:
            {
                cout << "Wrong choice. Try again.\n";
            }
        }
    } while (choice != 0);

    return 0;
}
