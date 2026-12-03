#include <iostream>
using namespace std;
void booking(int a);
void admin();
void passenger();
int count = 0 ; // global variable
void ask()
{
      char key;
      cout << endl;
        cout<<"\t\t\t\t\t\t\t\t\t==============================================" <<endl;
        cout << "\t\t\t\t\t\t\t\t\t===== Welcome to train reservation app =====" << endl;
        cout <<"\t\t\t\t\t\t\t\t\t=============================================="<<endl;
        cout <<endl;
    cout << "Press 'A' for admin and 'P' for passenger / 'E' for exit"    << endl;
    cin >> key;
   if (key == 'A'){admin();}
        
    if (key == 'P'){passenger();}
    if (key='E')
    {cout << "You Exit";}  
}

void booking(int a){
    int b;
    if (a == 1){
        cout<<"``````````````````````````````````````````````````````````````````"<<endl;
        cout<<"````````````````````````` Route 1 `````````````````````````````````"<<endl;
        cout <<"1.Main line:\n"<<"\nKarachi ---> Lahore ---> Rawalpindi --->Pwshawer";
        cout << "\nEnter number of seats:     ";
        cin  >>b;
        cout <<b << "Seats are booked and tickets rent=    "<<5000*b;
    count = count + b;cout << endl;}
        


    if (a == 2){
        cout<<"``````````````````````````````````````````````````````````````````"<<endl;
        cout<<"````````````````````````` Route 2 `````````````````````````````````"<<endl;
        cout <<"2.Lahore-Multan route"<<"\n\nLahore ---> Sahiwal ---> Multan";
        cout << "\nEnter number of seats:     ";
        cin  >>b;
        cout <<b << "\n\nSeats are booked and tickets rent=    "<<4800*b;
    count = count + b;cout << endl;}

    
    if (a == 3){
        cout<<"``````````````````````````````````````````````````````````````````"<<endl;
        cout<<"````````````````````````` Route 3 `````````````````````````````````"<<endl;
        cout <<"3.Karachi-Quetta route"<<"\n\nKarachi ---> sukkur ---> Quetta";
        cout << "\nEnter number of seats:     ";
        cin  >>b;
        cout <<b << "\nSeats are booked and tickets rent=    "<<4500*b;
    count = count + b;cout << endl;}
    cout << endl;
    ask();
    

    }
void admin(){
    cout << "====== welcome to admin portal =====" << endl;
    cout << "booked seats= "<< count;
    ask();

}
void passenger(){int n;
    cout <<"There are the seats avilable in the following trains: " << endl;
    cout <<"~~~~~ Read the detail of routes carefully ~~~~~" << endl;
    cout <<"1.Main line:\n"<<"Karachi ---> Lahore ---> Rawalpindi --->Pwshawer"<< endl;
    cout <<"\n\n\n2.Lahore-Multan route\n"<<"\nLahore ---> Sahiwal ---> Multan"<< endl;
    cout <<"\n\n\n3.Karachi-Quetta route\n"<<"\nKarachi ---> sukkur ---> Quetta"<< endl;
    cout <<"\nAs per requirement type'1' / '2' /  '3' ";
    cin >>n;
    booking(n);
}

    
int main()
{
  ask();    
}