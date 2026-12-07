/*
class Superhero : public Person {
public:
    Superhero(string n2, int a2) : Person(n2, a2) {}
};
Yahan : ke baad jo Person(n2, a2) likha hai, 
uska matlab hai ke hum C++ ko bata rahe 
hain: "Jab Superhero ka constructor chale,
 toh sath hi Person ke constructor ko bhi
  run kar dena aur ye values wahan bhej dena."*/
  #include <iostream>
using namespace std;

class Person {
  public:
    Person(string n1, int a1) {
      name = n1;
      age = a1;
    }
  
    void ReturnPerson() {
      cout << name << endl;
      cout << age << endl;
    }
  
  private:
    string name;
    int age;
};

//add class definitions below this line

//add class definitions below this line

class Superhero : public Person {
  public:
    Superhero(string n2, int a2) : Person(n2, a2) {}
};

//add class definitions above this line

//add class definitions above this line

int main() {
  
  //add code below this line

  //add code below this line

  Superhero s("Spider-Man", 16);
  s.ReturnPerson();

  //add code above this line

  //add code above this line
  
  return 0;
  
}