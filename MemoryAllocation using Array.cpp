#include<iostream>
using namespace std;

class shop{
    int itemId[100];
    int itemPrice[100];
    int counter;
    public: 
        void intCounter(void){counter = 0;}
        void setPrice(void);
        void getPrice(void);
        void displayPrice(void);
};

void shop :: setPrice(void){
    cout<<"enter Id of your item no : "<<counter+1<<endl;
    cin>>itemId[counter];

    cout<<"enter Price of yur item"<<endl;
    cin>>itemPrice[counter];
    counter++;
}

void shop :: displayPrice(void){
    for(int i =0; i< counter ; i++)
    {
        cout<<" the price of item with Id : "<<itemId[i]<< "is"<<itemPrice[i]<<endl;
    }
}
int main()
{
    shop dukaan;
    dukaan.intCounter();
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.setPrice();
    dukaan.displayPrice();

    return 0;
}