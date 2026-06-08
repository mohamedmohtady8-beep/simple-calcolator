#include <iostream>
#include <cmath>
using namespace std;
int main () {
    float a,b;
    char oberation,choice;
    cout<<"Enter what do you want (calcolator(C),tempereture cnverter(T),Tringle Process(S))";
    cin >> choice;
    switch (choice) {
        case 'C' :
        cout<<" a";
        cin>>a;
        cout<<"oberation";
        cin >> oberation;
        cout<<"b";
        cin>>b;
        switch (oberation) {
            case '+' :
            cout<<a+b;
            break;
            case '-' :
            cout<<a-b;
            break;
            case '*' :
            cout<<a*b;
            break;
            case '/' :
            cout<<a/b;
            break;
        }
        break;
        case 'T' :
        cout <<"Enter The Temperature In ْc";
        cin>>a;
        cout <<" The Temperature In  K Is: "<<237+a;
        cout <<" The Temperature In  F Is: "<<(a*1.8)+32;
        break;
        case 'S' :
        cout <<"Enter The Triangle Function";
        cin >> oberation;
        switch (oberation) {
            case 'S' :
            cout<<"Enter The Angle In Degree";
            cin>>a;
            cout<<"The Sin Of The Angle Is: "<<sin(a);
            break;
            case 'C' :
            cout<<"Enter The Angle In Degree";
            cin>>a;
            cout<<"The Cos Of The Angle Is: "<<cos(a);
            break;
            case 'T' :
            cout<<"Enter The Angle In Degree";
            cin>>a;
            cout<<"The Tan Of The Angle Is: "<<tan(a);
            break;
        }
        break;


    }
    return 0;

}