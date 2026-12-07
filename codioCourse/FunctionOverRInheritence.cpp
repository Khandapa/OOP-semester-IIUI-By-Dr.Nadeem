#include <iostream>
using namespace std;

class ClassA {
  public:
    void Hello() {
      cout << "Hello from Class A" << endl;
    }
};

class ClassB : public ClassA {
  public:
    void Hello() {
      cout << "Hello from Class B" << endl;
    }
};

//add class definitions below this line

//add class definitions below this line

class ClassC : public ClassB {
  public:
  void Hello() {
      cout << "Hello from Class C" << endl;
    }
    void Bonjour() {
      cout << "Bonjour" << endl;
    }
    void AuRevoier(){
      cout<<"Au revoir"<<endl;
    }
};

//add class definitions above this line

//add class definitions above this line

int main() {
  
  //add code below this line

  //add code below this line

  ClassC c;
  c.Hello();
  c.Bonjour();
  c.ClassB::Hello();
  c.ClassA::Hello();
  c.AuRevoier();

  //add code above this line

  //add code above this line
  
  return 0;
  
}