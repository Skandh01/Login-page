#include<iostream>
#include<cctype>
#include<cstring>
using namespace std;
class info{public:
	string user;
	string username;
	char pass[100];
	string passward;
	string rewrite;
	int check;
	int a=0;
	
	void forgot()
	{
	cout<<"enter your existing username"<<endl;
	cin>>user;
	if(user==username){
		cout<<"username found "<<endl<<"create new passward"<<endl;
		cin>>pass;
		a=0;
		for(int i=0;i<=strlen(pass);i++){
		check = isdigit(pass[i]);
		if(check==1){
		a++;}
		}
	if(a!=0){
	cout<<"Rewrite your password  : ";
	cin>>rewrite;
	if(string(pass)==rewrite){
	cout<<"password created"<<endl;}
	else{cout<<"password do  not match";	}	
	} 
	else{
	cout<<"password must contain atleast one digit\n";	
	}}
	else{
		cout<<"username not found"<<endl;
	}	
	}	
	void login(){
	cout<<"enter your username :  ";
	cin>>user;
	if(username==user){
	cout<<"enter your password :  ";
	cin>>passward;
	if(string(pass)==passward){	
	cout<<"login successful"<<endl;}
else{	
     int op;
     cout<<"incorrect password"<<endl;
	 cout<<"enter 1 for writing the password again"<<endl<<"enter 2 for creating new password"<<endl;	
	 cin>>op;
	switch(op){
	case 1: cout<<"enter password"<<endl;
		    cin>>passward;
	if(string(pass)==passward){	
	cout<<"login successful"<<endl;}
	else{
		cout<<"Oops ! incorrect password"<<endl;
		cout<<"create new password"<<endl;
		forgot();		
		}		
	break;
	case 2: forgot();
	break;
	default: cout<<"invalid option";	
}} 
}
else{
	cout<<"Username not found"<<endl;
	}}	
void signin(){
	cout<<"enter your username : ";
	cin>>username;
	cout<<"enter your password :  ";
	cin>>pass;
	for(int i=0;i<=strlen(pass);i++){
		check = isdigit(pass[i]);
		if(check==1){a++;
		}}
	if(a!=0){
	cout<<"Rewrite your password  : ";
	cin>>rewrite;
	if(pass==rewrite){
	cout<<"signin successful"<<endl;}
	else{cout<<"Password does not match"<<endl;	}}

else{cout<<"password must contain a number"<<endl;
	}}
		
};
int main(){
	info ob;
	int option;
	do{
	cout<<"Enter 0 for signin   enter 1 for login   ";
	cin>>option;
	
	switch(option){
		case 0: ob.signin();
		         break;
		case 1: ob.login();
		        break;
		default: cout<<"invalid option" ;       
	}}
	while(option!=2);
}

