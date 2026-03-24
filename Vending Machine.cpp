
//  GHALA ABDULLAH ALSHAIBANI 44456158  

#include <iostream>
using namespace std;

int const ADMIN_PASSWORD= 1234;
int const LATTE_PRICE=5;
int const CAPPUCCINO_PRICE=5;
int const BLACK_COFFE_PRICE=2;
int const HOT_CHOCOLATE_PRICE=3;
int const NUM_OF_DRINKS=50;



int main ()
{
	
	
	int drinkCount[4]={NUM_OF_DRINKS,NUM_OF_DRINKS, NUM_OF_DRINKS,NUM_OF_DRINKS };
	int drinkSales[4]={0,0,0,0};
	int drinkPrice[4]={LATTE_PRICE, CAPPUCCINO_PRICE, BLACK_COFFE_PRICE, HOT_CHOCOLATE_PRICE};
	string drinkName[4]={"Latte", "Cappucccino", "Black Coffee", "Hot Chocolate"};
	
	
	int cashRegister= 0;
	char selection;
	int password;
	bool shutdown = false;
	int extrapayment= 0;
	int payment = 0;
	int cashbalance= 0;
	
	
	do
	{	
		cout << "Please select your drink: "<<endl;
		cout << "For Latte press 1" <<endl;
		cout << "For Cappuccino press 2" <<endl;
		cout << "For Black Coffee press 3" <<endl;
		cout << "For Hot Chocolate press 4" <<endl;
		cout << "To exit and get your change press 5" <<endl;
		cout << "For Admin: To print a report press 6" <<endl; 
		cout << "For Admin: To shutdown the vending machine press 0" <<endl;
		cout <<"----------------------------------------------------------"<<endl;
		cout <<endl;
		
		cin >> selection;
		
		switch (selection)
		{
			case '1':
				
			if (drinkCount[0] > 0)
				{
				  drinkCount[0]= drinkCount[0]- 1;
				  drinkSales[0]= drinkSales[0] + 1;
				  cashRegister = cashRegister + drinkPrice[0] ; 
		  
				  cout <<"Please insert " << drinkPrice[0] - extrapayment << " Riyals" <<endl;
				cin >> payment;
				
				
				cashbalance = drinkPrice[0] - payment - extrapayment;
	            
	            while(cashbalance > 0)
	            {
	             	cout <<"Please insert " << cashbalance <<" Riyals" <<endl;
	             	cin >> payment;
	             	cashbalance -= payment;
				}
				
				extrapayment =cashbalance * -1;
				cashbalance *= -1;
				
				cout << "Please take your drink. Thank you!" <<endl;
				cout << "The cashbalance: " << cashbalance <<" Riyals." <<endl;
			   }
			    else
			    cout << "Sorry the drink is sold out!" <<endl;
				    
			break;
			
			case '2':
				
			if (drinkCount[1] > 0)
				{
				  drinkCount[1]= drinkCount[1]- 1;
				   drinkSales[1]=drinkSales[1] +1;
				   cashRegister += drinkPrice[1] ;
				  
				  
				  cout <<"Please insert " << drinkPrice[1] << " Riyals" <<endl;
				cin >> payment;
				
				cashbalance = drinkPrice[1] - payment - extrapayment;
	            
	            while(cashbalance > 0)
	            {
	             	cout <<"Please insert " << cashbalance <<" Riyals" <<endl;
	             	cin >> payment;
	             	cashbalance -= payment;
				}
				
				extrapayment =cashbalance * -1;
				cashbalance *= -1;
				
				cout << "Please take your drink. Thank you!" <<endl;
				cout << "The cashbalance: " << cashbalance <<" Riyals." <<endl;
			   }
			    else
			    cout << "Sorry the drink is sold out!" <<endl;
         	break;
				
			case '3':
				
			if (drinkCount[2] > 0)
				{
				  drinkCount[2]= drinkCount[2]- 1;
				  drinkSales[2]=drinkSales[2] +1;
				  cashRegister += drinkPrice[2];
				  
				   
				  cout <<"Please insert " << drinkPrice[2] << " Riyals" <<endl;
				cin >> payment;
				
				cashbalance = drinkPrice[2] - payment - extrapayment;
	            
	            while(cashbalance > 0)
	            {
	             	cout <<"Please insert " << cashbalance <<" Riyals" <<endl;
	             	cin >> payment;
	             	cashbalance -= payment;
				}
				
				extrapayment =cashbalance * -1;
				cashbalance *= -1;
				
				cout << "Please take your drink. Thank you!" <<endl;
				cout << "The cashbalance: " << cashbalance <<" Riyals." <<endl;
			   }
			else
			    cout << "Sorry the drink is sold out!" <<endl;
			break;
			
			case '4':
			if (drinkCount[1] > 0)
				{
				  drinkCount[3]= drinkCount[3]- 1;
				  drinkSales[3]=drinkSales[3] +1;
				  cashRegister += drinkPrice[3];
				  
				  
				  cout <<"Please insert " << drinkPrice[3] << " Riyals" <<endl;
				  cin >> payment;
				
				cashbalance = drinkPrice[3] - payment - extrapayment;
	            
	            while(cashbalance > 0)
	            {
	             	cout <<"Please insert " << cashbalance <<" Riyals" <<endl;
	             	cin >> payment;
	             	cashbalance = cashbalance - payment;
				}
				
				extrapayment =cashbalance * -1;
				cashbalance *= -1;
				
				cout << "Please take your drink. Thank you!" <<endl;
				cout << "The cashbalance: " << cashbalance <<" Riyals." <<endl;
			   }
			else
			    cout << "Sorry the drink is sold out!" <<endl;
			break;
			
			case '5':
			    if(extrapayment > 0) 	
			{
				cout <<"Thanks for your purchase with us." <<endl;
				cout <<"Please take your change of " << extrapayment <<" Riyals." <<endl;
				extrapayment = extrapayment * 0;
			}
			  else
			{
			    cout <<"Thanks for your purchase with us." <<endl;
		    }
		        
		        
			break;
			
			case '6':
			cout << "Enter Admin is Password:";
	        cin >> password;
                if (password == ADMIN_PASSWORD){
				  cout <<"--------------------------------------------Vending Machine Report---------------------------------------------------"<<endl;
			          for(int i=0; i < 4; i++)	
					cout <<"The number of " << drinkName[i] <<" sold is: "<< drinkSales[i] <<" for a total of " << drinkSales[i] * drinkPrice[i] <<endl;  
			        cout <<"Custmore cash balance: " << extrapayment <<" Riyals." <<endl;
				    cout <<"The amount of today is sales is: " << cashRegister << " Riyals"<<endl;
			      cout <<"--------------------------------------------------End of Report--------------------------------------------------------"<<endl;	
			}
				    else
				       cout <<"incorrect password."<<endl;
				
			break;
			
			case '0':
			    cout << "Enter Admin is Password:";
	            cin >> password;
                  	if (password == ADMIN_PASSWORD){
					   cout <<"--------------------------------------------Vending Machine Report---------------------------------------------------"<<endl;
			          for(int i=0; i < 4; i++)	
					cout <<"The number of " << drinkName[i] <<" sold is: "<< drinkSales[i] <<" for a total of " << drinkSales[i] * drinkPrice[i] <<endl;  
			        cout <<"Custmore cash balance: " << extrapayment <<" Riyals." <<endl;
				    cout <<"The amount of today is sales is: " << cashRegister <<endl;
			           cout <<"--------------------------------------------------End of Report--------------------------------------------------------"<<endl;
	                   cout << "VENDING MACHINE IS SHUTTING DOWN.......";
	                   
					   shutdown= true;
				}
	                else 
	                   cout <<"incorrect Password"<<endl;	
			break;
				
			default:
			    cout <<"Invalid chioce" <<endl;	
		}
    }
       while (!shutdown);
	   		
	       	
	return 0;
}
