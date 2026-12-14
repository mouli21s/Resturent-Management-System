
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {


    int menuid[10] = {1,2,3,4,5,6,7,8,9,10};

    string menuname[10] = {
        "Dosha", "Pizza", "Pastry",
        "Sandwich", "Cold Coffee", "Thai Soup",
        "Grill Chicken", "Burger", "Nun", "Pasta"
    };

    int price[10] = {150,350,100,120,100,140,230,120,10,100};

    int orderId[50];
    int orderQty[50];

    int orderCount = 0;

    int choice, id, quantity;
    int totalBill, discount, finalBill;


    while (true) {

        cout << "\n============================================" << endl;
        cout << "       RESTAURANT MANAGEMENT SYSTEM" << endl;
        cout << "============================================" << endl;

        cout << "1. View Food Menu" << endl;
        cout << "2. Add Food Order" << endl;
        cout << "3. View Order" << endl;
        cout << "4. Delete Food Order" << endl;
        cout << "5. Update Food Order" << endl;
        cout << "6. Total Bill with Discount" << endl;
        cout << "7. Display Receipt" << endl;
        cout << "8. Exit" << endl;

        cout << "--------------------------------------------" << endl;

        cout << "Enter Your Choice: ";
        cin >> choice;



        if (choice == 1) {

            cout << "\n================ FOOD MENU ==================" << endl;

            cout << left
                 << setw(10) << "Food ID"
                 << setw(22) << "Food Name"
                 << setw(10) << "Price" << endl;

            cout << "--------------------------------------------" << endl;

            for (int i = 0; i < 10; i++) {

                cout << left
                     << setw(10) << menuid[i]
                     << setw(22) << menuname[i]
                     << setw(10) << price[i] << endl;
            }

            cout << "============================================" << endl;
        }


        else if (choice == 2) {

            int again = 1;

            while (again == 1) {

                if (orderCount >= 50) {

                    cout << "Order List is Full!" << endl;
                    break;
                }

                cout << "\nEnter Food ID: ";
                cin >> id;

                cout << "Enter Quantity: ";
                cin >> quantity;

                if (id >= 1 && id <= 10 && quantity > 0) {

                    orderId[orderCount] = id - 1;
                    orderQty[orderCount] = quantity;

                    orderCount++;

                    cout << "Order Added Successfully!" << endl;
                }

                else {

                    cout << "Invalid Food ID or Quantity!" << endl;
                }

                if (orderCount >= 50) {
                    cout << "Order List is Full!" << endl;
                    break;
                }

                cout << "\nDo you want to add another food?" << endl;
                cout << "1 = Yes, 0 = No: ";
                cin >> again;

                if (again != 0 && again != 1) {

                    cout << "Invalid Choice!" << endl;
                    break;
                }
            }

            cout << "\nAdd Order Section Completed!" << endl;
        }


        else if (choice == 3) {

            if (orderCount == 0) {

                cout << "\nNo Order Found!" << endl;
            }

            else {

                cout << "\n================ ORDER DETAILS =================" << endl;

                cout << left
                     << setw(10) << "Order No"
                     << setw(22) << "Food Name"
                     << setw(10) << "Price"
                     << setw(10) << "Quantity"
                     << setw(12) << "Total" << endl;

                cout << "------------------------------------------------" << endl;

                for (int i = 0; i < orderCount; i++) {

                    int ind = orderId[i];

                    int total = price[ind] * orderQty[i];

                    cout << left
                         << setw(10) << i + 1
                         << setw(22) << menuname[ind]
                         << setw(10) << price[ind]
                         << setw(10) << orderQty[i]
                         << setw(12) << total << endl;
                }

                cout << "================================================" << endl;
            }
        }


        else if (choice == 4) {

            if (orderCount == 0) {

                cout << "\nNo Order to Delete!" << endl;
            }

            else {

                cout << "\nEnter Order Number to Delete: ";
                cin >> id;

                if (id >= 1 && id <= orderCount) {

                    for (int i = id - 1; i < orderCount - 1; i++) {

                        orderId[i] = orderId[i + 1];
                        orderQty[i] = orderQty[i + 1];
                    }

                    orderCount--;

                    cout << "Order Deleted Successfully!" << endl;
                }

                else {

                    cout << "Invalid Order Number!" << endl;
                }
            }
        }



        else if (choice == 5) {

            if (orderCount == 0) {

                cout << "\nNo Order to Update!" << endl;
            }

            else {

                cout << "\nEnter Order Number to Update: ";
                cin >> id;

                if (id >= 1 && id <= orderCount) {

                    cout << "Enter New Quantity: ";
                    cin >> quantity;

                    if (quantity > 0) {

                        orderQty[id - 1] = quantity;

                        cout << "Order Updated Successfully!" << endl;
                    }

                    else {

                        cout << "Invalid Quantity!" << endl;
                    }
                }

                else {

                    cout << "Invalid Order Number!" << endl;
                }
            }
        }



        else if (choice == 6) {

            totalBill = 0;

            for (int i = 0; i < orderCount; i++) {

                int ind = orderId[i];

                totalBill = totalBill +
                    (price[ind] * orderQty[i]);
            }

            discount = 0;

            if (totalBill >= 1000) {

                discount = totalBill * 10 / 100;
            }

            else if (totalBill >= 500) {

                discount = totalBill * 5 / 100;
            }

            finalBill = totalBill - discount;

            cout << "\n============= BILL DETAILS =============" << endl;

            cout << "Subtotal       : " << totalBill << " Taka" << endl;
            cout << "Discount       : " << discount << " Taka" << endl;
            cout << "Final Bill     : " << finalBill << " Taka" << endl;

            cout << "========================================" << endl;
        }



        else if (choice == 7) {

            if (orderCount == 0) {

                cout << "\nNo Order Found! Receipt Not Available." << endl;
            }

            else {

                totalBill = 0;

                cout << "\n================================================" << endl;
                cout << "                 RESTAURANT RECEIPT" << endl;
                cout << "================================================" << endl;

                cout << left
                     << setw(22) << "Food Name"
                     << setw(10) << "Price"
                     << setw(10) << "Quantity"
                     << setw(12) << "Total" << endl;

                cout << "------------------------------------------------" << endl;

                for (int i = 0; i < orderCount; i++) {

                    int ind = orderId[i];

                    int Totalitem = price[ind] * orderQty[i];

                    totalBill = totalBill + Totalitem;

                    cout << left
                         << setw(22) << menuname[ind]
                         << setw(10) << price[ind]
                         << setw(10) << orderQty[i]
                         << setw(12) << itemTotal << endl;
                }

                discount = 0;

                if (totalBill >= 1000) {

                    discount = totalBill * 10 / 100;
                }

                else if (totalBill >= 500) {

                    discount = totalBill * 5 / 100;
                }

                finalBill = totalBill - discount;

                cout << "------------------------------------------------" << endl;

                cout << "Subtotal       : " << totalBill << " Taka" << endl;
                cout << "Discount       : " << discount << " Taka" << endl;

                cout << "------------------------------------------------" << endl;

                cout << "Final Bill     : " << finalBill << " Taka" << endl;

                cout << "================================================" << endl;
                cout << "           Thank You! Visit Again!" << endl;
                cout << "================================================" << endl;
            }
        }


        else if (choice == 8) {

            cout << "\nThank You for Visiting Our Resturant!" << endl;

            break;
        }


        else {

            cout << "\nInvalid Choice! Please Try Again." << endl;
        }

    }

    return 0;
}
