#include<iostream>
#include<vector>
#include<string>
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
    public:
    int patientID;
    int doctorID;
    string Date;
    appointments(int p,int d,string date){
        patientID=p;
        doctorID=d;
        Date=date;
    }

};
vector<patients> allPatients;
vector<doctors> allDoctors;
vector<appointments> allAppointments;
bool isPatientPresent(int id){
    bool ans=false;
    for(int i=0;i<allPatients.size();i++){
        if(allPatients[i].ID==id){
            ans=true;
        }
    }
    return ans;
}
bool isDoctorPresent(int id){
    bool ans=false;
    for(int i=0;i<allDoctors.size();i++){
        if(allDoctors[i].ID==id){
            ans=true;
        }
    }
    return ans;
}
void addPatient(){
    string n,g;
    int a;
    cout<<"Give patient name:"<<endl;
    cin>>n;
    cout<<"Give age of patient:"<<endl;
    cin>>a;
    cout<<"Give gender of patient:"<<endl;
    cin>>g;
    patients temp(n,a,g);
    allPatients.push_back(temp);

}
void addDoctor(){
    string n,g;
    int a;
    cout<<"Give doctor name:"<<endl;
    cin>>n;
    cout<<"Give age of doctor:"<<endl;
    cin>>a;
    cout<<"Give gender of doctor:"<<endl;
    cin>>g;
    doctors temp(n,a,g);
    allDoctors.push_back(temp);
}
void scheduleAppointment(){
    int patientID;
    int doctorID;
    string Date;
    cout<<"Give Patient ID:"<<endl;
    cin>>patientID;
    cout<<"Give Doctor ID:"<<endl;
    cin>>doctorID;
    cout<<"Give Date:"<<endl;
    cin>>Date;
    if(isPatientPresent(patientID)==false || isDoctorPresent(doctorID)==false){
        cout<<"INvalid patient ID or doctor ID"<<endl;
        cout<<"Appointment schedule unsuccesful"<<endl;
        return;
    }
    appointments temp(patientID,doctorID,Date);
    allAppointments.push_back(temp);
}
void viewPatient(){
    for(int i=0;i<allPatients.size();i++){
        cout<<"Patient name:"<<allPatients[i].name<<endl;
    }
    cout<<endl;
    cout<<endl;
    cout<<endl;
}
void viewDoctor(){
     for(int i=0;i<allDoctors.size();i++){
        cout<<"Doctor name:"<<allDoctors[i].name<<endl;
    }
    cout<<endl;
    cout<<endl;
    cout<<endl;
}
void viewAppointment(){
    for(int i=0;i<allAppointments.size();i++){
        cout<<"Patient Id:"<<allAppointments[i].patientID<<"has appointment with doctor Id :"<<allAppointments[i].doctorID<<"on"<<allAppointments[i].Date<<endl;
    }
    cout<<endl;
    cout<<endl;
    cout<<endl;
}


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