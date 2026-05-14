#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int pid;
int did;
class patients{
    public:
    string name;
    string gender;
    int age;
    int ID;
    patients(string n,int a ,string g){
        ID=pid++;
        name=n;
        age=a;
        gender=g;
    }
};
class doctors{
    public:
    string name;
    string gender;
    int age;
    int ID;
    doctors(string n,int a ,string g){
        ID=did++;
        name=n;
        age=a;
        gender=g;
    }
};
class appointments{

};
void addPatient(){

}
void addDoctor(){

}
void scheduleAppointment(){

}
void viewPatient(){

}
void viewDoctor(){

}
void viewAppointment(){

}
vector<patients> allPatients;
vector<doctors> allDoctors;
vector<appointments> allAppointments;
int main(){
    pid=1;
    did=1;
    int choice;
    do{
        cout<<"1. Add Patients"<<endl;
        cout<<"2. Add Doctors"<<endl;
        cout<<"3. Schedule Appointment"<<endl;
        cout<<"4. View Patients"<<endl;
        cout<<"5. View Doctors"<<endl;
        cout<<"6. View Appointments"<<endl;
        cout<<"0. exit"<<endl;
        cout<<"Give your choice:"<<endl;
        cin>>choice;
        switch(choice){
            case 1:
                addPatient();
                break;
            case 2:
                addDoctor();
                break;
            case 3:
                scheduleAppointment();
                break;
            case 4:
                viewPatient();
                break;
            case 5:
                viewDoctor();
                break;
            case 6:
                viewAppointment();
                break;
            default:
            cout<<"Invalid Choice!!"<<endl;
            cout<<endl;
            cout<<endl;
            cout<<endl;
        }
    }while(choice!=0);
    
}