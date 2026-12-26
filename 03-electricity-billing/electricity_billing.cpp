#include <iostream>
#include <string>
using namespace std;

int main() {
    int choice, type, units, rate1, rate2;
    int bill, surcharge;
    string name, typeName;

    do {
        cout << "\n===== ELECTRICITY BILLING SYSTEM =====\n";
        cout << "1. Calculate electricity bill\n";
        cout << "2. Display electricity rates\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Customer name: ";
                cin >> ws;
                getline(cin, name);
                cout << "Customer type (1 Domestic, 2 Commercial, 3 Industrial): ";
                cin >> type;
                cout << "Units consumed: ";
                cin >> units;

                if (type < 1 || type > 3) {
                    cout << "Error: Invalid customer type.\n";
                } else {
                    if (units <= 0) {
                        cout << "Error: Units must be greater than zero.\n";
                    } else {
                        switch (type) {
                            case 1:
                                typeName = "Domestic";
                                rate1 = 10;
                                rate2 = 15;
                                break;
                            case 2:
                                typeName = "Commercial";
                                rate1 = 20;
                                rate2 = 25;
                                break;
                            case 3: 
                                typeName = "Industrial";
                                rate1 = 30;
                                rate2 = 40;
                                break;
                        }

                        if (units <= 100) {
                            bill = units * rate1;
                        } else {
                            bill = (100 * rate1) + ((units - 100) * rate2);
                        }

                        if (units > 500) {
                            surcharge = 1000;
                        } else {
                            surcharge = 0;
                        }
                        bill = bill + surcharge;

                        cout << "\n----------- BILL -----------\n";
                        cout << "Name      : " << name << endl;
                        cout << "Type      : " << typeName << endl;
                        cout << "Units     : " << units << endl;
                        cout << "Surcharge : Rs. " << surcharge << endl;
                        cout << "Total Bill: Rs. " << bill << endl;
                        cout << "----------------------------\n";
                    }
                }
                break;

            case 2:
                cout << "\nType         First 100    Additional\n";
                cout << "Domestic     Rs. 10/unit  Rs. 15/unit\n";
                cout << "Commercial   Rs. 20/unit  Rs. 25/unit\n";
                cout << "Industrial   Rs. 30/unit  Rs. 40/unit\n";
                cout << "Surcharge: Rs. 1000 if units exceed 500\n";
                break;

            case 3:
                cout << "Exiting system. Goodbye.\n";
                break;

            default:
                cout << "Invalid menu choice.\n";
        }
    } while (choice != 3);

    return 0;
}
