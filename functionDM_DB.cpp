#include<bits/stdc++.h>
using namespace std;
class DB;
class DM{
    float meters;
    float centimeters;
    public:
    DM(){
        meters=0;
        centimeters=0;
    }  DM(float m,float cm){
        meters=m;
        centimeters=cm;
    }
    void readdistance(){
        cout<<" meters and centimeters: ";
        cin>> meters>>centimeters;
        
    }
    void display(){
        cout<<"Distance:"<< meters <<"  " <<"meters" <<" " <<centimeters << " "<<"cm"<<endl;;

    }
    friend DM add(const DM&, const DB&);
};
class DB{
    float feet;
    float inches;
    public:
    DB(){
        feet=0;
        inches=0;

    }
    DB(float f, float in){
        feet=f;
        inches=in;
    }
    void readdistance(){
        cout<<"  feet and inches:";
        cin>>feet>>inches;
    }
    void display(){
        cout<<"distance:"<< feet << "feet" << inches << "inches"<<endl;
    }

friend DM add(const DM& ,const DB&);
};
DM add(const DM& dm, const DB& db){

    float total_cm=dm.meters * 100 + dm.centimeters;
    float db_cm=(db.feet* 30.48)+ (db.inches *2.54);
    float sum_cm=(total_cm + db_cm);
    float meters = floor(sum_cm/100);
    float centimeters =sum_cm - (meters * 100);

    return DM(meters,centimeters);
}


int main(){
    DM dm;
    DB db;
    dm.readdistance();
    db.readdistance();
    DM result=add(dm,db);
    cout<<"total distance in meters and centimeters:\n";
    result.display();

     
    return 0;
}