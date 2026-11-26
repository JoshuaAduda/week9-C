#include<iostream>
using namespace std;
class Shape{
    public:
    virtual double calculateArea()=0;
};
class square: public Shape{
    private:
    double side;
    public:
    square(double s){side=s;}
    double calculateArea(){
        return side*side;
    }   
};
class Circle: public Shape{
    private:
    double radius;
    public:
    Circle(double r){radius=r;}
    double calculateArea(){
        return 3.14159*radius*radius;
    }
};
int main(){
    square s(5.0);
    Circle c(3.0);
    cout<<"Area of square: "<<s.calculateArea()<<endl;
    cout<<"Area of circle: "<<c.calculateArea()<<endl;
    return 0;
}