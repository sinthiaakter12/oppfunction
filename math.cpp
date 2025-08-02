#include<bits/stdc++.h>
using namespace std;

class Polar{
    float radius;
    float angle;
    public:
    Polar(){
        radius = 0;
        angle = 0;
    }
    Polar(float r, float a){
        radius = r ;
        angle = a ;

    }
    Polar operator+( const Polar& p){
        float x1= radius * cos(angle);
        float y1= radius * sin (angle);
        float x2=p.radius * cos(p.angle);
        float y2 =p.radius * sin(p.angle);
        
        float x=x1+x2;
        float y=y1+y2;
         
        float r =sqrt(x*x + y*y);
        float a = atan2(y,x);

        return Polar (r,a);

    }
    void display(){
        cout<<"Polar:"<< radius <<" "<<"radius:"<<angle << endl;
    }
};

int main(){
    Polar p1(3, 0.6);
    Polar p2(4, 1.2);
    Polar p3=p1+p2;
    p1.display();
    p2.display();
   // cout<<"Polar"<<endl;
    p3.display();

    return 0;
}