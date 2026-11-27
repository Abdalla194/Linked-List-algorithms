#include <iostream>
using namespace std;

struct Node {
  int data;
  Node* next;

  Node(int value) {
    data = value;
    next = nullptr;
  }
};

class LinkedList {
 private:
  Node* head;
  Node* tail;
  int count;

 public:
  LinkedList();
  ~LinkedList();
  void push_back(int value);
  void InsertAfter(int data, int afterData);
  void InsertBefore(int data, int beforeData);
  int GetCount();
  int GetDataByIndex(int index);
  void InsertDataByIndex(int data,int index);
  Node* get_head() const;
};

LinkedList::LinkedList() {
  head = nullptr;
  tail = nullptr;
  count = 0;
}

LinkedList::~LinkedList() {
  Node* temp = head;

  while (temp != nullptr) {
    Node* next = temp->next;
    delete temp;
    temp = next;
  }

  head = nullptr;
  tail = nullptr;
  count = 0;
}

void LinkedList::push_back(int value) {
  Node* newNode = new Node(value);

  if (head == nullptr) {
    head = newNode;
    tail = newNode;
  } else {
    tail->next = newNode;
    tail = newNode;
  }

  count++;
}

void LinkedList::InsertAfter(int data, int afterData) {
  Node* temp = head;

  while (temp != nullptr && temp->data != afterData) temp = temp->next;

  if (temp == nullptr) return;

  Node* newNode = new Node(data);

  newNode->next = temp->next;
  temp->next = newNode;

  if (temp == tail) tail = newNode;

  count++;
}

void LinkedList::InsertBefore(int data, int beforeData) {
  if (head == nullptr) return;

  Node* temp = head;

  while (temp->next != nullptr && temp->next->data != beforeData)
    temp = temp->next;

  if (temp->next == nullptr) return;

  Node* newNode = new Node(data);

  newNode->next = temp->next;
  temp->next = newNode;

  count++;
}

int LinkedList::GetCount() { return count; }

int LinkedList::GetDataByIndex(int index) {
  if (index < 0 || index >= count) return -1;

  Node* temp = head;

  for (int i = 0; i < index; i++) temp = temp->next;

  return temp->data;
}
void LinkedList::InsertDataByIndex(int data,int index) {
  if (index < 0 || index >= count) return;

  Node* temp = head;

  for (int i = 0; i < index; i++) temp = temp->next;

  temp->data = data;
}

Node* LinkedList::get_head() const { return head; }

int main() {
  LinkedList list;
  list.push_back(2);
  list.push_back(5);
  list.push_back(6);
  list.push_back(4);
  list.push_back(3);
  list.push_back(1);

  //bubble sort
  int flag=0;
  for(int j=0;j<list.GetCount() && flag==0;j++){
    flag=1;
  for(int i =0;i<list.GetCount()-1-j;i++){
    if(list.GetDataByIndex(i)>list.GetDataByIndex(i+1)){
      flag=0;
      int temp = list.GetDataByIndex(i);
      list.InsertDataByIndex(list.GetDataByIndex(i+1),i);
      list.InsertDataByIndex(temp,i+1);
    }
  }
}

  Node* temp = list.get_head();

  while (temp != nullptr) {
    cout << temp->data << " -> ";
    temp = temp->next;
  }
  
  //Selection
    LinkedList list2;
  list2.push_back(2);
  list2.push_back(5);
  list2.push_back(6);
  list2.push_back(4);
  list2.push_back(3);
  list2.push_back(1);

  cout<<endl;
  int mindx=0;
  for (int i = 0; i < list2.GetCount(); i++)
  {
    mindx=i;
    for (int j = i+1; j < list2.GetCount(); j++)
    {
      if(list2.GetDataByIndex(mindx)>list2.GetDataByIndex(j)){
        mindx=j;
      }
    }
    int temp = list2.GetDataByIndex(i);
    list2.InsertDataByIndex(list2.GetDataByIndex(mindx),i);
    list2.InsertDataByIndex(temp,mindx);
    
    
  }
  cout<<endl;
  Node* temp2 = list2.get_head();

  while (temp2 != nullptr) {
    cout << temp2->data << " -> ";
    temp2 = temp2->next;
  }
  cout<<endl;
  //Binary Search
   LinkedList list3;
  // list3.push_back(0);
  // list3.push_back(1);
  // list3.push_back(2);
  list3.push_back(0);
  list3.push_back(1);
  list3.push_back(2);

  int min=0;
  int max=list3.GetCount()-1;
  int target=2;
  int flag2=1;
  while(min<=max){
    int mid = (min+max)/2;
    if(list3.GetDataByIndex(mid)==target) {flag2=0;break;}
    else if(list3.GetDataByIndex(mid)>target) max=mid-1;
    else min=mid+1;
  }
  if(flag2){
    cout<<"Not Found"<<endl;
  }else cout<<"Found"<<endl;
  return 0;
}