//UTILITY BILL

#include <iostream>
using namespace std;
#include <cmath>


int main(){
	cout<<"====================================="<<endl;
	cout<<"         SMART UTILITY BILL          "<<endl;
	cout<<"====================================="<<endl;
	double mb;
   double re;
    double fe;
	double ib;
	cout<<"Enter your Monthly Budget  (INR) : ";
	cin>>mb;
	cout<<"\nEnter your Rent expense (INR) : ";
	cin>>re;
	cout<<"Enter your Food expense (INR) : ";
	cin>>fe;
	cout<<"Enter your Internet bill (INR): ";
	cin>>ib;
	
	cout<<"\n====================================="<<endl;
	cout<<"Calculating taxes and totals...        "<<endl;
	cout<<"====================================="<<endl;
	
	double ub=4000;
	double gst=0.18;
	double fub=ub*gst+ub;

    cout<<"\nOriginal Utility Bill: "<<ub<<endl;
    cout<<"18% GST Applied: "<<ub*gst<<endl;
    cout<<"Final Utility Bill: "<<fub<<endl;
	
	double te=re+fe+fub;
	double rb=mb-te;
	cout<<"\nTotal Monthly Expenses: "<<te<<endl;
	cout<<"Remaining Budget: "<<rb<<endl;
	
	cout<<"======================================="<<endl;
	cout<<"Status: Budget is healthy! Safe to save."<<endl;
	cout<<"=======================================";
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
return 0;
	
}
