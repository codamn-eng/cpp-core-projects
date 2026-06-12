#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
	srand(time(0));
	
    cout<<"======================================="<<endl;
	cout<<"          ROCK, PAPER, SCISSORS       "<<endl;
	cout<<"======================================="<<endl;

    char pa='y';
    int pc;
    int ps=0;
    int cs=0;
    
    while(pa=='y'){
		cout<<"\nChoose your weapon:"<<endl;
	cout<<"0 -> Rock"<<endl;
	cout<<"1 -> Paper"<<endl;
	cout<<"2 -> Scissors"<<endl;
	
	cout<<"\nYour choice: ";
	cin>>pc;
	
	
	int cc=rand()%3;
	if(pc==0){
		cout<<"\nYou chose: Rock"<<endl;}
    else if(pc==1){
		cout<<"\nYou chose: Paper"<<endl;}
	else if(pc==2){
		cout<<"\nYou chose: Scissors"<<endl;}
	
	if(cc==0){
		cout<<"Computer chose: Rock"<<endl;}
    else if(cc==1){
		cout<<"Computer chose: Paper"<<endl;}
	else if(cc==2){
		cout<<"Computer chose: Scissors"<<endl;}

    if(pc==cc){
    	cout<<"\n\033[33mIts a tie!\033[0m\n\n"<<endl;
	}	
	else if((pc==0 && cc==2) ||
	         (pc==1 && cc==0) ||
			 (pc==2 && cc==1)){
			 	ps++;
				 cout<<"\n\033[32mYou won!\033[0m\n\n"<<endl;
			cout<<"Your score is "<<ps<<endl;
			 	
	}else{cs++;
				 cout<<"\n\033[31mComputer won!\033[0m\n\n"<<endl;
			cout<<"Computer`s score is "<<cs<<endl;;
	}
	cout<<"\n===================="<<endl;
cout<<"\nDo you wanna play again? (y,n)\n";
cin>>pa;
}
	cout<<"\n   Final Score   \n";
	cout<<"Your score is: "<<ps<<endl;
	cout<<"Computer score is: "<<cs<<endl;
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
