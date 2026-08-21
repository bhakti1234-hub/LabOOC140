#include<iostream>
using namespace std;

class student {
public:
      string name ="bhakti";
      int rollNo = 140;
    float marks;

    void display(){
        cout<<"name :"<<name<<endl;
        cout<<"rollNo :"<<rollNo<<endl;
    }
 };

  int main(){
    student s;
    s.display();

    return 0;
  }