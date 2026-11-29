// Node is defined as
// struct Node{
//   int data=0;
//   Node* next;
//   Node(){
//         this->data = 0;
//         this->next = nullptr;
//   }
//   Node(int data){
//       this->data = data;
//       this->next = nullptr;
//   }
// };
int find_length(Node* slow, Node* fast){
    int count = 1;
    fast = fast->next;
    while(slow != fast){
        count++;
       fast = fast->next;
       
    }
    return count;
}
int solve(Node* head){
   Node* slow = head;
   Node* fast = head;
  
   while(fast != NULL && fast->next != NULL){
       slow = slow->next;
       fast = fast->next->next;
       if(slow == fast){
          return find_length(slow,fast);
       }
       
   }
  return -1;
}
