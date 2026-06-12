#include <iostream>
using namespace std;
#include <cmath>
#include <cstdlib>
#include <ctime>



int main(){
	srand(time(0));
    cout<<"======================================="<<endl;
	cout<<"    Welcome to Retro Arcade Casino       "<<endl;
	cout<<"======================================="<<endl;	
	char pa='y';
	int coins=100;
	int choice;
	
	while(coins>0){
		
	cout<<"\nYou currently have: "<<coins<<" coins."<<endl;
	
	
		cout<<"\n1. Roll Dice (Cost: 20 coins | Win even, Lose odd)"<<endl;
		cout<<"2. Guess the Number (Cost 30 coins | Big Rewards)"<<endl;
		cout<<"3. Check Balance"<<endl;
		cout<<"4. Exit Arcade"<<endl;
        	
			cout<<"\nChoose a game mode(1-4): ";
			cin>>choice;
        if(choice==1){
        	int dr=(rand()%6)+1;
        	cout<<"\n[Game Dice Roll]"<<endl;
        	cout<<"Rolling the Dice...";
        	if(dr%2==0){
        		cout<<"\nYou rolled a "<<dr<<"! [EVEN]"<<endl;
        		cout<<"You won 30 coins!"<<endl;
        		coins +=30;
			}
			else {
				cout<<"\nUh....oh! You rolled a "<<dr<<" [ODD]"<<endl;
				cout<<"You lost 20 coins!"<<endl;
        		coins -=20;
			}
		}	
		
		else if(choice==2){
			int guess;
			int sn=(rand()% 5)+1;
			cout<<"\n[GAME: GUESS THE NUMBER]"<<endl;
			cout<<"The computer has chosen a secret number between 1 and 5."<<endl;
			cout<<"Enter your guess: ";
			cin>>guess;
			if(guess==sn){
				cout<<"Correct! The secret number was "<<sn<<endl;
				cout<<"You won 50 coins!"<<endl;
				coins+=50;
			}
			else{
				cout<<"Wrong! The secret number was "<<sn<<endl;
				cout<<"You lost 30 coins"<<endl;
				coins-=300;
			}
		}
		
	else if(choice==3){
		cout<<"\nYour current balance is "<<coins<<" coins"<<endl;
	}
	
	
	
	
	
	
	
	
		else if(choice==4){
			break;
		}
	}


	if(coins<=0){
		cout<<"\nYou lost all the coins, Try Again!"<<endl;
		cout<<"Your total debt is "<<coins<<" coins."<<endl;
		}
	
	else{
		cout<<"\nExiting Arcade... Final balance: "<<coins<<" coins"<<endl;
	cout<<"Thank you for playing! Come back soon."<<endl;
	cout<<"============================================================";
	
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
