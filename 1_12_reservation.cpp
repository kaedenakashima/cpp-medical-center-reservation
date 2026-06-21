#include <iostream>
#include <string>
#include <fstream>
using namespace std;
// make reservation
int fnc1(){
    system("clear");
    cout<<"----------------------------------------\n";
    cout<<"\tReservation\n";
    cout<<"----------------------------------------\n";
    cout<<"Select:";
    ifstream i1;
    i1.open("1.dat");
    string arr[4]={"0","0","0","0"};
    int i4=0;//recordFound
    if(i1){
        string i5;
        while(getline(i1,i5)) {
            char i6=i5[0];
            int i7=(i6-65);
            arr[i7]=i5.substr(2);
            i4=1;
        }
        if(i4==1){
            char i1='A';//room
            int i2=11;//hrs 11-14 4
            for(int i3=0;i3<4;i3++){   
                if(arr[i3] == "0")
                    cout<<"\n"<<i1<<": "<<i2<<".00- Available";
                else
                    cout<<"\n"<<i1<<": "<<i2<<".00- Not Available(patient name:"<< arr[i3]<<")";
                i2++;i1++;
            }
        }
        i1.close();
    }
    if(i4==0){
        char i1='A';
        for(int i=11;i<=14;i++){
            cout<<"\n"<<i1<<":"<<i<<".00- Available";
            i1++;
        }
    }
    char i8;//selected slot
    cout<<"\nA-D?";
    cin>>i8;
    if(!(i8>='A'&&i8<='D')){
        cout<<"\nerr";
        cout<<"\nPlease input A-D(Press any key to continue)";
        getchar();getchar();
        system("clear");
        fnc1();
    }
    int i10=(i8-65);
    int i11=1;//bookFound
    if(arr[i10]=="0")
        i11=0;
    if(i11==1){
        cout<<"\n Error : Appointment is already booked for this Hour";
        cout<<"\n Please select different time !!";
        cout<<"\n Press any i1 to continue!!";
        getchar();getchar();
        system("clear");
        fnc1();
    }
    string i12;//patient name
    cout<<"name?";
    cin>>i12;
    ofstream out;
    out.open("1.dat", ios::app);
    if(out){
        out<<i8<<":"<<i12.c_str()<<"\n";
        out.close();
        cout<<"Your appoitment is booked.\nPlease come to medical center from "<<(i8-65)+11<<".00-.";
    } else {
        cout<<"\nerr";
    }
    cout<<"\nenter to continue";
    getchar(); getchar();
    return 0;
}
//view
int fnc2(){
    system("clear");
    cout<<"----------------------------------------\n";
    cout<<"\tAppointments\n";
    cout<<"----------------------------------------";
    ifstream i7;
    i7.open("1.dat");
    string arr[4]={"0","0","0","0"};
    int i6=0;//i6
    if(i7){
        string i3;
        while(getline(i7,i3)) {
            char i4=i3[0];
            int i5=(i4-65);
            arr[i5]=i3.substr(2);
            i6=1;
        }if(i6==1){
            char i1='A';
            int i2=11;
            for(int i=0;i<4;i++){
                if(arr[i]=="0")
                    cout<<"\n"<<i1<<": "<<i2<<".00- Available";
                else
                    cout<<"\n"<<i1<<": "<<i2<<".00- Not Available patient name:"<<arr[i]<<"";
                i2++;i1++;
            }
        }
        i7.close();
    }
    else{
        char i1='A';
        for(int i2=11;i2<15;i2++){
                cout<<"\n"<<i1<<": "<<i2<<".00- Available";
            i1++;
        }
    }
    cout<<"\ncontinue to enter";
    getchar();getchar();
    return 0;
}
int main() {
    while(1){
        system("clear");
        cout<<"----------------------------------------\n";
        cout<<"\tMedical Center Reservation\n";
        cout<<"----------------------------------------\n";
        cout<<"1:Book\n";
        cout<<"2:See all appointments\n";
        cout<<"0:bye\n";
        int i1;
        cout<<"number?";
        cin>>i1;
        switch(i1){
            case 1:
                fnc1();
                break;
            case 2:
                fnc2();
                break;
            case 0:
                while(1)
                {
                    system("clear");
                    cout<<"\nexit? y/n\n";
                    char i2;
                    cin>>i2;
                    if(i2=='y'||i2=='Y') {
                        exit(0);
                    } else if(i2=='n'||i2=='N'){
                        break;
                    } else{
                        cout<<"\nerr";
                        getchar();
                    }
                }
                break;
            default: cout<<"\nerr";
                getchar();
        }
    }
}   
