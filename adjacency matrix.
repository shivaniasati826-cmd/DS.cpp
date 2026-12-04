#include <iostream>
#define MAX 5
using namespace std;
void display();
void dequeue();
void enqueue();
int f=-1,r=-1,queue[MAX];
int main()
{ 
    int choice;
    while(1){
    cout<<"Enter your choice \n1.Enqueue\2.Dequeue\n3.Display\n3.Display\n4.Exit\n"; 
    cin>>choice;
    switch(choice)
        {
                    case 1:enqueue();
                        break;
                    case 2:dequeue();
                        break;
                    case 3:display();
                        break;
                    case 4:exit(0);
                }
        }
                        return 0;
                }
            void display(){
                int i;
                if (f==-1){
                    cout<<"Empty Queue";
                }
                else
                {
                    for(int i=f;i<=r;i++){
                        cout<<queue[i]<<" ";
                    }
                }
            }
                void enqueue()
                { 
                    int n;
                    cout<<"Enter value ";
                    cin>>n;
                    if(r==MAX-1){
                        cout<<"Full\n";
                    }
                    else
                    {
                        if(f==-1)
                            f=0;
                        r++;
                        queue[r]=n;
                    }
                }
                    void dequeue(){
                        if(f==-1){
                            cout<<"Empty Queue";
                        }
                        else { 
                            if(f==r){
                            f=-1;
                            r=-1;
                        }
                        else
                        {
                            f++;
                        }
                        
                        }
                    }
                    
                    
    




    

        


