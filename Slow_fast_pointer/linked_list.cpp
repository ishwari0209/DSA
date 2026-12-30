#include <iostream>
#include <vector>

using namespace std;

class node{
    public:
    int data;
    node* next;
    public:
    node(int val, node* next)
    {
        data=val;
        this->next=next;
    }
    public:
    node(int val)
    {
        data=val;
        next=nullptr;
    }
static node* convertarr2ll(const vector<int> &arr)
    {
        node* head=new node(arr[0]);
        node* mover=head;
        for(int i=1;i<arr.size();i++)
        {
           node* temp=new node(arr[i]);
           mover->next=temp;
           mover=temp;
        }
        return head;
    }
    int length(node* head)
    {
        int count=0;
         node* temp=head;
    while(temp!=nullptr)
    {
     
        temp=temp->next;
        count++;
    }
   return count;
   
    }
    int presentornot(node* head, int val)
    {
        node* temp=head;
        while(temp!=nullptr)
    {
        if(temp->data==val)
        {
            return 1;
        }
        temp=temp->next;
    
    }
    return 0;
    }
};
int main()
{
    vector <int> arr={1,2,3,4,5};
    node* head = node::convertarr2ll(arr);
    node* temp=head;
    while(temp!=nullptr)
    {
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
    cout<<"Element 3 is present: "<<head->presentornot(head, 3)<<endl;
    cout<<"Length of linked list is: "<<head->length(head)<<endl;
}
