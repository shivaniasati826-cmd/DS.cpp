#include<iostream>
#include<cstdlib>
using namespace std;
struct node{
    int data;
    struct node* next;
};
struct node  *start = NULL;
void display(){
    struct node* ptr = start;
    while(ptr!=NULL){
        cout<<ptr->data<<"->";
        ptr=ptr->next;
    }
    cout<<"NULL"<<endl;
}
    void creatnode()
    {
        int val;
        cout<<"input value to insert";
        cin>>val;
            struct node* newnode=(struct node*)malloc(sizeof(struct node));
        newnode->data=val;
        newnode->next=NULL;
        if(start==NULL){
            start=newnode;
        } else{
             struct node* ptr=start;
            while(ptr->next!=NULL){
                ptr=ptr->next;
            }
            ptr->next=newnode;
        }
    }
    void creatnodebeg()
    {
        int val;
        cout<<"input value to insert";
        cin>>val;
        struct node* newnode=(struct node*)malloc(sizeof(struct node));
        newnode->data=val;
            newnode->next=start;
        start=newnode;
    }
    int main(){
        int n;
        cout<<"Number of nodes";
        cin>>n;
        for(int i=0;i<n;i++)
            {
                cout<<"Existing linked list is";
                display();
                cout<<"\nNow inserting a new value at first\n";
                creatnodebeg();
                cout<<"After insertion at first\n";
                    display();
            }
                cout<<"\nfreeing memory.....";
                struct node* ptr=start;
                while(ptr!=NULL){
                    struct node*nextnode=ptr->next;
                    free(ptr);
                }
                start=NULL;
                return 0;
            }
    


