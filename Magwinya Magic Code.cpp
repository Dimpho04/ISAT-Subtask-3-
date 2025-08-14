//Dimpho Phillip Ngqanga
//172400962
//Introduction to Technical Proramming ISAT

#include <iostream>
#include <string>
using namespace std;

const int MAX_ORDERS = 50;

int main() {
    string orderIDs[MAX_ORDERS] = {"101", "102", "103", "104", "105", "106", "107", "108", "109", "110"};
    string customerNames[MAX_ORDERS] = {"Thabo", "Lerato", "Nomvula", "Sipho", "Bongani", "Lindiwe", "Jabulani", "Ayanda", "Kgosi", "Refilwe"};
    int quantities[MAX_ORDERS] = {3, 5, 2, 4, 6, 1, 3, 2, 6, 4};
    float totals[MAX_ORDERS] = {15.75, 30.50, 10.00, 22.00, 40.25, 5.50, 18.00, 12.75, 28.00, 24.50};

    for (int i = 10; i < MAX_ORDERS; i++) {
        orderIDs[i] = "0";
    }

    int orderCount = 10;
    int choice;

    do {
        cout << "\nMagwinya Magic Order Management\n";
        cout << "1. Add New Order\n2. Display All Orders\n3. Find Order by ID\n4. Calculate Total Revenue\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            if (orderCount >= MAX_ORDERS) {
                cout << "Cannot add more orders. Maximum reached." << endl;
            } else {
                string name;
                int qty;
                float total;
                cout << "Enter customer name: ";
                cin.ignore();
                getline(cin, name);
                cout << "Enter number of Magwinyas: ";
                cin >> qty;
                cout << "Enter total cost: ";
                cin >> total;
                
                int lastID = stoi(orderIDs[orderCount - 1]);
                orderIDs[orderCount] = to_string(lastID + 1);
                customerNames[orderCount] = name;
                quantities[orderCount] = qty;
                totals[orderCount] = total;
                orderCount++;
                cout << "Order added successfully." << endl;
            }
        } else if (choice == 2) {
            for (int i = 0; i < orderCount; i++) {
                if (orderIDs[i] != "0") {
                    cout << "Order ID: " << orderIDs[i] << ", Customer: " << customerNames[i] 
                         << ", Quantity: " << quantities[i] << ", Total: R" << totals[i] << endl;
                }
            }
        } else if (choice == 3) {
            string searchID;
            bool found = false;
            cout << "Enter Order ID to search: ";
            cin >> searchID;
            for (int i = 0; i < orderCount; i++) {
                if (orderIDs[i] == searchID) {
                    cout << "Order ID: " << orderIDs[i] << ", Customer: " << customerNames[i] 
                         << ", Quantity: " << quantities[i] << ", Total: R" << totals[i] << endl;
                    found = true;
                    break;
                }
            }
            if (!found) cout << "Order not found." << endl;
        } else if (choice == 4) {
            float revenue = 0;
            for (int i = 0; i < orderCount; i++) {
                if (orderIDs[i] != "0") {
                    revenue += totals[i];
                }
            }
            cout << "Total Revenue: R" << revenue << endl;
        } else if (choice != 5) {
            cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 5);

    return 0;
}
