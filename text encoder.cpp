#include <iostream>
using namespace std;
#include <string>

int main(){
	string message;
	int choose;
	int key;
	cout<<"========================================"<<endl;
	cout<<"      CRPYTOGRAPHY TEXT ENCODER         "<<endl;
	cout<<"========================================"<<endl;
	
	while(choose!=3){
		cout<<"\n1. Encrypt a Message"<<endl;
    cout<<"2. Decrypt a Message"<<endl;	
	cout<<"3. Exit Program"<<endl;
	
	cout<<"\nChoose an option (1-3): ";
	cin>>choose;
	
	if(choose==1){
		cout<<"\nEnter a message to be encrypt (UPPERCASE): ";
		cin>>message;
		cout<<"Enter secret shift key: ";
		cin>>key;
		for(int i=0;i<message.length();i++){
			message[i]=message[i]+key;
			}
			cout<<"\nProcessing text..."<<endl;
			cout<<"Encrypted Ciphertext: "<<message<<endl;
	}
	else if(choose==2){
		cout<<"\nEnter a cipher text to decrypt (UPPERCASE): ";
		cin>>message;
		cout<<"Enter secret shift key: ";
		cin>>key;
		for(int i=0;i<message.length();i++){
			message[i]=message[i]-key;
			}
			cout<<"\nDecrypting text..."<<endl;
			cout<<"Original Message: "<<message<<endl;
	}
	else if(choose==3){
		cout<<"\nExiting Cryptography Tool. Stay Secure!"<<endl;
		cout<<"=========================================";
	}
	
	}
	
	
	
	
	
	
	
	
	
	
	
	
	
	return 0;
}
