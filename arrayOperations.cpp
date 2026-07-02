
#include <iostream>
using namespace std;

class Array{
private:
    int arr[20],n;
public:
    void create(){
        cout<<"Enter the no of elements:";
        cin>>n;
        
        cout<<"Enter the elements:";
        for(int i=0;i<n;i++){
            cin>>arr[i];
        }
        
        cout<<"Array created:";
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    
    void display(){
        if(n==0){
            cout<<"Array is empty";
            return;
        }
        else{
            cout<<"Array elements are:";
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
            }
            cout<<endl;
        }
    }
    void insert(){
        int pos,value;
        
        cout<<"Enter the position:";
        cin>>pos;
        
        if(pos<0 || pos>n+1){
            cout<<"Invalid response";
            return;
        }
        
        cout<<"Enter the value:";
        cin>>value;
        
        for(int i=n;i>=pos;i--){
            arr[i]=arr[i-1];
        }
        arr[pos-1]=value;
        n++;
        
        cout<<"Element added successfully"<<endl;
        cout<<"Updated array:";
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    
    void del_ete(){
        int pos;
        cout<<"Enter the position of the value to remove:";
        cin>>pos;
        
        for(int i=pos-1;i<n-1;i++){
            arr[i]=arr[i+1];
        }
        n--;
        cout<<"Element removed successfully"<<endl;
        cout<<"Updated array:";
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
    
    void search(){
        int elm;
        cout<<"Enter the element to search:";
        cin>>elm;
        
        for(int i=0;i<n;i++){
            if(arr[i]==elm){
                cout<<"Element fount at "<< i+1<<endl;
                return;
            }
        }
        cout<<"Element not found";
        
    }
    
    void sort(){
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<n;j++){
                if(arr[i]>arr[j]){
                    int temp=arr[i];
                    arr[i]=arr[j];
                    arr[j]=temp;
                }
            }
        }
        
        cout<<"Sorted array:";
        for(int i=0;i<n;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main() {
    Array obj;
    int ch;
    
    while(true){
        cout<<"==MENU=="<<endl;
        cout<<"1.Create"<<endl;
        cout<<"2.Display"<<endl;
        cout<<"3.Insert"<<endl;
        cout<<"4.Remove"<<endl;
        cout<<"5.Search"<<endl;
        cout<<"6.Sort"<<endl;
        cout<<"7.Exit"<<endl;
        
        cout<<"Enter your choice:";
        cin>>ch;
        
        switch(ch){
            case 1:
                obj.create();
                break;
            case 2: 
                obj.display();
                break;
            case 3:
                obj.insert();
                break;
            case 4:
                obj.del_ete();
                break;
            case 5:
                obj.search();
                break;
            case 6:
                obj.sort();
                break;
            case 7:
                cout<<"Exiting..";
                return 0;
            default:
                cout<<"invalid choice";
        }
    }
return 0;
}