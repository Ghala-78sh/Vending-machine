/*
Juri Al-Otaibi
Rana Al-Humaidi
Abrar Al-Abdali Al-Maliki
Ghala Al-Shaibani
Rawan Mubarak Al-Abdali
Haneen mosleh Al-otiby
*/
#include <iostream>
using namespace std;

// Constants
const int NUM_OF_DRINKS = 50;
const int LATTE_PRICE = 5;
const int CAPPUCCINO_PRICE = 5;
const int BLACK_COFFEE_PRICE = 2;
const int HOT_CHOCOLATE_PRICE = 3;
const int ADMIN_PASSWORD = 1234;

// Arrays
int drinkCount[4] = {NUM_OF_DRINKS, NUM_OF_DRINKS, NUM_OF_DRINKS, NUM_OF_DRINKS};
int drinkSales[4] = {0, 0, 0, 0};
int drinkPrice[4] = {LATTE_PRICE, CAPPUCCINO_PRICE, BLACK_COFFEE_PRICE, HOT_CHOCOLATE_PRICE};
int cashRegister = 0;
// Function to print the report
void printReport() {
    cout << "---------------------------------------- Vending Machine Report -------------------------------" << endl;
    cout << "The number of Latte sold is: " << NUM_OF_DRINKS - drinkCount[0] << ". for a total of: "<< (NUM_OF_DRINKS - drinkCount[0]) * LATTE_PRICE << endl;
    cout << "The number of Cappuccino sold is: " << NUM_OF_DRINKS - drinkCount[1] << ". for a total of: " << (NUM_OF_DRINKS - drinkCount[1]) * CAPPUCCINO_PRICE << endl;
    cout << "The number of Black Coffee sold is: " << NUM_OF_DRINKS - drinkCount[2] << ". for a total of: " << (NUM_OF_DRINKS - drinkCount[2]) * BLACK_COFFEE_PRICE << endl;
    cout << "The number of Hot Chocolate sold is: " << NUM_OF_DRINKS - drinkCount[3] << ". for a total of: " << (NUM_OF_DRINKS - drinkCount[3]) * HOT_CHOCOLATE_PRICE << endl;
    cout << "Customer Cash balance: " << cashRegister - (drinkSales[0] + drinkSales[1] + drinkSales[2] + drinkSales[3]) <<" Riyals." << endl;
    cout << "The amount of today's sales is: " << drinkSales[0] + drinkSales[1] + drinkSales[2] + drinkSales[3]  << " Riyals." << endl;
    cout << "---------------------------------------- End of Report ----------------------------------------" << endl;
}

int main() {
    int selection;
    int payment = 0;
    int password;
    bool shutdown = false;
    bool insufficient;
    int extraPayment;

    do {
        cout << "Please select your order:" << endl;
        cout << "For Latte press 1" << endl;
        cout << "For Cappuccino press 2" << endl;
        cout << "For Black Coffee press 3" << endl;
        cout << "For Hot Chocolate press 4" << endl;
        cout << "To exit and get your change press 5" << endl;
		cout << "For Admins: To print a report press 6" << endl;
        cout << "For Admins: To shutdown the vending machine press 0" << endl;

        cin >> selection;

        switch (selection) {
            case 1:
            case 2:
            case 3:
            case 4:
                if (drinkCount[selection - 1] > 0) {
                    cout << "Please insert " << drinkPrice[selection - 1] <<" Riyals" << endl;
                    cin >> payment;

                    if (payment < drinkPrice[selection - 1]) {
                        cout << "Please insert "<<drinkPrice[selection - 1]-payment <<" Riyals"<<endl;
                        cin >> extraPayment;
                        payment += extraPayment;
                    }

                    if (payment >= drinkPrice[selection - 1]) {
                        cashRegister += drinkPrice[selection - 1];
                        drinkCount[selection - 1]--;
                        drinkSales[selection - 1] += drinkPrice[selection - 1];
                        cout << "Please take your drink. Thank you!"<<endl;
                        cout << "The cash balance: " << (payment - drinkPrice[selection - 1]) <<" Riyals"<< endl;
                    }
                } else {
                    cout << "This drink is sold out!" << endl;
                }
                break;
	        case 5:
	        		cout <<"Thanks for your purchase with us."<<endl;
	                cout << "Please take your change of " << cashRegister << " Riyals." << endl;
	        		break;
			case 6:
	            cout << "Enter Admin's' Password: ";
	            cin >> password;
	            if (password == ADMIN_PASSWORD) {
	                printReport();
	            } else {
	                cout << "Incorrect password. Access denied." << endl;
	            }
	            break;
			case 0:
				cout << "Enter Admin's' Password: ";
	            cin >> password;
	            if (password == ADMIN_PASSWORD) {
	                printReport();
	            } else {
	                cout << "Incorrect password. Access denied." << endl;
	            }
	            cout<<"VENDING MACHINE IS SHUTTING DOWN.........."<<endl;
	            shutdown = true;
	            break;
	            break;
	
	            default:
	                cout << "Invalid choice. Please enter a valid option." << endl;
	        }
	
	    } while (!shutdown);

    return 0;
}

