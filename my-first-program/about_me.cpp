#include<iostream>
using namespace std;

int main()
{
    string name;
    string course;
    string hobby;
    string reason;
    string expectation;
    string definition;
    string food;
    string job;
    string colour;

    cout <<"=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*" << endl;
    cout <<"WELCOME TO YOUR FIRST PROGRAM!" << endl;
    cout <<"=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*" << endl;
    cout <<endl;

    cout<<"1.What is your name?"<<endl;
    getline(cin, name);
    cout<<"2.What course are you studying?(BBIT/BCS)"<<endl;
    getline(cin, course);
    cout<<"3.What is your favorite hobby?"<<endl;
    getline(cin, hobby);
    cout<<"4.Why did you choose this course?"<<endl;
    getline(cin, reason);
    cout<<"5.What do you expect to learn in programming?"<<endl;
    getline(cin, expectation);
    cout<<"6.In your own words,what is programming?"<<endl;
    getline(cin, definition);
    cout<<"7.What is your favorite food?"<<endl;
    getline(cin, food);
    cout<<"8.What is your dream job?"<<endl;
    getline(cin, job);
    cout<<"9.What is your favorite color?"<<endl;
    getline(cin, colour);

    cout <<endl;
    cout <<"=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*" << endl;
    cout <<"YOUR PROFILE SUMMARY" << endl;
    cout <<"=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*" << endl;
    cout <<endl;

    cout <<"Name: " << name << endl;
    cout <<"Course: " << course << endl;
    cout <<"Hobby: " << hobby << endl;
    cout <<"Reason: " << reason << endl;
    cout <<"Expectation: " << expectation << endl;
    cout <<"Programming is: " << definition << endl;
    cout <<"Favorite Food: " << food << endl;
    cout <<"Dream Job: " << job << endl;
    cout <<"Favorite Color: " << colour << endl;
    cout <<endl;

    cout <<"=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*" << endl;
    cout <<"Superb job,Phillipa!You are on your way to becoming a super swaggalicious programmer!" << endl;
    cout <<"=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*=*" << endl;

    return 0;
}
