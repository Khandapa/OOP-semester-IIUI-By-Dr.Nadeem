#include <iostream>
using namespace std;

//add class definitions below this line

class Person {
  public:
    void Greeting() {
      cout << "I'm a Person" << endl;
    }
};

class Hero : public Person {
  public:
    void Greeting() {
      cout << "I'm a Hero" << endl;
    }
};

class Superhero: public Hero {
  public:
    void Greeting() {
      cout << "I'm a Superhero" << endl;
    }
};

//add class definitions above this line

//add class definitions above this line
void Substitution(Person p) {
  p.Greeting();
}
//add function definitions below this line



//add function definitions above this line

int main() {
  
   //add code below this line

  Superhero s;
  Substitution(s);
  Hero h;
  Substitution(h);

  //add code above this line
  
  return 0;
  
}