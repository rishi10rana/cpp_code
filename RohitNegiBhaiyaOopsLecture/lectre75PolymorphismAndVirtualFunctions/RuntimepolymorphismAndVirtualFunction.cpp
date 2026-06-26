#include <iostream>
#include <vector>

using namespace std;

class Animal{
    public:
    // void speak(){
    //     cout << "huhuhuhu\n";
    // }

    // virtual - keyword will make it decide in runtime what speak(0) to run
    // virtual void speak(){
    //     cout << "huhuhuhu\n";
    // }

    // pure virtual function ko hum use karte abstract class bana ne ke liya 
    
    // ek bar humne kisi class ke andar pure vistual dunction banadiya tab us class ka object nahi bana sakte hum
    
    // aur pure virtual function bana matlab ki hum uss fucntion ko yaha implement nahi kar rahe koii dervied class us fucntion ko override karegi
    virtual void speak() = 0;

};

class Dog: public Animal{
    public:
    void speak(){
        cout << "Bark\n";
    }

    void roti(){
        cout << "Hello\n";
    }    
};

class Cat: public Animal{
    public:
    void speak(){
        cout << "Meww\n";
    }
 
};


int main(){
    // Animal *p;
    // p = new Dog();
    // p->speak();
    // p->roti();

    // Dog d1;
    // d1.speak();

    Animal* p;
    vector<Animal*> animals;
    animals.push_back(new Cat());

    // animals.push_back(new Animal()); // abstract class ka object nahi bana sakte


    animals.push_back(new Dog());
    animals.push_back(new Cat());

    // ab in sab ke liya speak fucntion call karo such that dog - bark , animal -huhu, cat - mew kare
    for(int i=0;i<animals.size();i++){
        p = animals[i];
        p->speak();
    }

    return 0;
}