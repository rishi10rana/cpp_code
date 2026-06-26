#include <iostream>

// Classes and stryct are somewhat similar

class Dog{
    // By default members are private
    // std::string m_name;

    // To make a memeber public :
    public:
    std::string m_name; // By default members are private
};

struct Cat{
    // by default members are public
    std::string m_name;

    // To make member private (usually not done) :
    // private:
    // std::string m_name;
};

struct Point{
    // Struct are used in that place when we need to have class which only contains public memebers.
    // and it does'nt contain any methods. 
    double x;
    double y;
};

void print_point(const Point& point){
    std::cout << "Point [ x: " << point.x << ", y: " << point.y << " ]" << std::endl;
}


int main(){
    Dog dog1;
    Cat cat1;

    dog1.m_name = "Fluffy";
    cat1.m_name = "Juny";
    std::cout << dog1.m_name << std::endl;
    std::cout << cat1.m_name << std::endl;

    Point point1;

    point1.x = 10;
    point1.y = 55.5;
    print_point(point1);

    point1.x = 40.4;
    point1.y = 2;
    print_point(point1);

    return 0;
}