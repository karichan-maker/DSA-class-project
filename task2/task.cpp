#include<iostream>
#define capacity 10
using namespace std;
class Shop{
    private:
    int arr[capacity];
    int size;
    public:
    Shop( int []);
    void display();
    void update();
    void insert();
    void deletion();
   
};
Shop::Shop( int a[] ){
    for(int i=0;i<5;i++){
        arr[i]=a[i];
    }
    size=5;

}
void Shop::display(){
    for (int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
    cout<<"\n";
}
void Shop::update(){
    int value,position;
    cout<<"enter the position for update"<<endl;
    cin>>position;
    if(position<1||position>size)
    {
        cout<<"inva;lid position "<<endl;
    }else
    {

     cout<<"enter the value for update"<<endl;
    cin>>value;
   
    arr[position-1]=value;
    }
    display();
    
}

void Shop::insert(){
    int position,value;

    cout<<"Ente  the position for the insert  "<<endl;
    cin>>position;
    if(position <1||position > size){
        cout<<"invalid position "<<endl;
    
    }
    else{
        cout<<"Enter the value for insert  "<<endl;
        cin>>value;
        for(int i=size;i>=position;i--){
            arr[i]=arr[i-1];
        }
        arr[position]=value;
        size++;
    }

    display();
 
}
void Shop::deletion(){
    int position;
    cout<<"Enter the position for the delation"<<endl;
    cin>>position;
    if(position<1||position>size){
        cout<<"invalid position"<<endl;

    }
    else{

        for(int i=position-1;i<size-1;++i){
         arr[i]=arr[i+1];
        }
        size--;
    }
    display();
    

}
int main(){
    int a[5];
    cout<<"Enter the five initial value"<<endl;
    for (int i=0;i<5;i++){
        
        cin>>a[i];
    }
    Shop sh(a);
    sh.display();
    int choice;
    do{
        cout<<"1.update"<<endl<<"2.insert<<endl"<<endl<<"3.delatetion\n"<<"4.Exit\n"<<endl;
        cin>>choice;
        
    
    switch(choice){
        case 1: sh.update();
        break;
        case 2: sh.insert();
        break;
        case 3:  sh.deletion();
        break;
        case 4:
        cout<<"Exiting.\n";
        default:
        cout<<"invalid choice,select 1-4 \n";
    }

}while(choice!=4);

   
  
    return 0;
}