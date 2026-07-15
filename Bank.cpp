#include<iostream>
#include<string>
#include<fstream>
using namespace std;

class Bank
{
    public:
    string name;
    int accountNumber;
    float balance;

    void createAccount()
    {
        cout<<"Enter Name:";
        cin>>name;

        cout<<"Enter Account Number:";
        cin>>accountNumber;

        cout<<"Enter Initial Balance:";
        cin>>balance;

        cout<<"Account created Successfully!";
    }

    void deposit()
    {
        float amount;

        cout<<"Enter Deposite Amount:";
        cin>>amount;

        balance=balance+amount;
        cout<<"Amount deposite Successfully!"<<endl;
        cout<<"Current Balance:"<<balance<<endl;
    }

    void withdraw()
    {
        float amount;

        cout<<"Enter Withdraw Amount:";
        cin>>amount;

        if(amount<=balance)
        {
            balance=balance-amount;
            cout<<"Withdrawal successful!"<<endl;
            cout<<"Current Balamce:"<<balance<<endl;
        }
        else
        {
            cout<<"Insufficient Balance!"<<endl;
        }

    }    
    
    void checkBalance()
    {
           
        cout<<"\nCustomer Name:"<<name;
           
        cout<<"\nAccount Number:"<<accountNumber;
            
        cout<<"\ncurrent balance:"<<balance;

        
        
    }

    void readData()
{
    ifstream file("bank.txt");

    if(file.is_open())
    {
        file >> name;
        file >> accountNumber;
        file >> balance;

        file.close();
    }
}

    

    void savedata()
    {
        ofstream file("bank.txt");
        file<<name<<endl;
        file<<accountNumber<<endl;
        file<<balance<<endl;

        file.close();

        cout<<"\nData Saved Successfully!";
    }
    
};

int main()
{
    int choice;
    Bank b;
    b.readData();

    do
    {
        cout<<"\n1.Create Account";
        cout<<"\n2.Deposite";
        cout<<"\n3.withdraw";
        cout<<"\n4.Check Balance";
        cout<<"\n5.Exit";
        cout<<"\nEnter your choice";
        cin>>choice;


        if(choice==1)
        {
            b.createAccount();
            b.savedata();
        }
        else if(choice==2)
        {
            b.deposit();
        }
        else if(choice==3)
        {
            b.withdraw();
        }
        else if(choice==4)
        {
            b.checkBalance();
        }
        




    } 
    while (choice!=5);

    cout<<"\nthank You!";




    return 0;
}