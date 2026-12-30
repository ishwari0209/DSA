#include <iostream>
using namespace std;
#include<vector>
class node {
public:
    int data;
    node* next;

    node(int val)
    {
        data = val;
        next = nullptr;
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
int starting_point_of_cycle(node* head)
{
    node *slow=head;
    node *fast=head;
    while(fast!=nullptr&& fast->next!=nullptr)
    {
        slow=slow->next;
        fast=fast->next->next;
        if(slow==fast)
        {
            slow=head;
            while(slow!=fast)
            {
                slow=slow->next;
                fast=fast->next;
            }
            return slow->data; // Starting point of cycle
        }
    }
    return -1; // No cycle
}
int middle_of_ll(node* head)    
{
      node *slow=head;
    node *fast=head;
    while(fast!=nullptr&& fast->next!=nullptr)
    {
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow->data; // Middle point of linked list
}
int main()
{
      vector<int> arr = {1, 2, 3, 4, 5};

    node* head = node::convertarr2ll(arr);

    // // Create cycle: last node points to second node
    // node* temp = head;

    // while (temp->next != nullptr)
    // {
    //     temp = temp->next;
    // }

    // temp->next = head->next;

    // Detect cycle
    cout << head->detect_cycle(head) << endl;
    // Find starting point of cycle
    int start = starting_point_of_cycle(head);
    if(start!=-1)
    {
        cout<<"starting pt of cycle is-"<<start<<endl;
    }
    if(start==-1)
    {
        cout<<"no cycle"<<endl;
    }
    // Find middle point of linked list
    // Note: If there is a cycle, the middle point may not be meaningful 
    //if cycle is not present then only we can find middle point of linked list
    int middle = middle_of_ll(head);
    cout<<"middle of linked list is-"<<middle<<endl;
}