#include <iostream>
using namespace std;
#include<vector>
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
    bool detect_cycle(node* head)
    {
        node* slow=head;
        node* fast=head;
        while(fast!=nullptr&& fast->next!=nullptr)
        {
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast)
            {
                return true;
            }
        }
        return false;
    }
};
int main()
{
      vector<int> arr = {1, 2, 3, 4, 5};

    node* head = node::convertarr2ll(arr);

    // Create cycle: last node points to second node
    node* temp = head;

    while (temp->next != nullptr)
    {
        temp = temp->next;
    }

    temp->next = head->next;

    // Detect cycle
    cout << head->detect_cycle(head) << endl;
}