#include <iostream>
#include <string>
#include <vector>
#include<fstream>
using namespace std;

class Resident{
         public:
        
         int choice,a,b=-1,n;
         int ID[100];
         string R_name[100];
         string Address[100];
         long long contact_no[100];
         string status[100];
         char ft;
         
        Resident(int a) {
            n=a;
         }

        void disp(){
        
        for(int i=0;i<n;i++) {
                cout<<"\n\nEnter the detail of Resident-"<<i+1<<":\n";
        id:
        cout << "\nEnter the Household ID :";
        cin >> ID[i];

        for(int j=0;j<i;j++) {
            if(ID[i]==ID[j]) {
                cout<<"Duplicate ID detected"<<endl;
                goto id;
            }
        }

        cout << "Enter the Resident Name :";
        cin.ignore();
        getline(cin, R_name[i]);

        cout << "Enter the Resident Block :";
        getline(cin, Address[i]);

        cout << "Contact no :";
        cin >> contact_no[i];
        status:
        cout << "Service Status(Active / Inactive) :";
        cin >> status[i];
        if(status[i]!="active" && status[i]!="Active" && status[i]!="Inactive" && status[i]!="inactive") {
            cout<<"Invalid status"<<endl;
            goto status;
        }
        }
        do{
        cout<<"Do you want to perform any of the following operations(1-7):\n";
        cout<<"1.Add\n2.Modify\n3.delete\n4.Search and Display\n5.Activate\n6.Deactivate\n7.Exit\n";
        
        cin>>choice;
        if(choice>1 && choice<=6) {
            cout<<"Enter the Household ID of the Resident that You want to Perform the Action:";
            cin>>a;
            for(int j=0;j<n;j++) {
                if(a==ID[j]){
                    b=j;
                }
            }
            if(b==-1) {
                cout<<"Invalid ID--ID not found"<<endl;
            }
        }
        if(choice>1 && choice<=6 && b==-1) {   
          ft='y';
          continue;                          
        }
        switch(choice){

case 1: 

    n++;
    cout<<"\n\nEnter the detail of Resident-"<<n<<":\n";
        cout << "\nEnter the Household ID :";
        cin >> ID[n-1];
        
        for(int j=0;j<n-1;j++) {
            if(ID[n-1]==ID[j] ) {
                cout<<"Duplicate ID detected"<<endl;
                
                cout << "\nEnter the Household_ID :";
                cin >> ID[n-1];
            }
        }

        cout << "Enter the Resident Name :";
        cin.ignore();
        getline(cin, R_name[n-1]);

        cout << "Enter the Resident Block :";
        getline(cin, Address[n-1]);

        cout << "Contact no :";
        cin >> contact_no[n-1];
        stat:
        cout << "Service Status(Active / Inactive) :";
        cin >> status[n-1];
        if(status[n-1]!="active" && status[n-1]!="Active" && status[n-1]!="Inactive" && status[n-1]!="inactive") {
            cout<<"Invalid status"<<endl;
            goto stat;
        }
        break;
case 2:
    
        cout << "\nEnter the modified Household ID :";
        cin >> ID[b];
        
        for(int j=0;j<n;j++) {
            if(ID[b]==ID[j] && b!=j) {
                cout<<"Duplicate ID detected"<<endl;
                
                cout << "\nEnter the Household_ID :";
                cin >> ID[n-1];
            }
        }

        cout << "Enter the modified Resident Name :";
        cin.ignore();
        getline(cin, R_name[b]);

<<<<<<< HEAD
        cout << "Enter the modified Resident Address :";
=======
        cout << "Enter the modified Resident Block :";
        cin.ignore();
        getline(cin, Address[b]);

        cout << "Modified Contact no :";
        cin >> contact_no[b];
        statu:
        cout << "Modified Service Status(Active / Inactive) :";
        cin >> status[b];
        if(status[b]!="active" && status[b]!="Active" && status[b]!="Inactive" && status[b]!="inactive") {
            cout<<"Invalid status"<<endl;
            goto statu;
        }
        break;

case 3:
    for(int i=b;i<n;i++) {
        ID[i]=ID[i+1];
        R_name[i]=R_name[i+1];
        Address[i]=Address[i+1];
        contact_no[i]=contact_no[i+1];
        status[i]=status[i+1];
    }
    n--;
    cout<<"The Details of Resident with ID-"<<a<<" were deleted successfully"<<endl;
    break;
    
case 4:
    cout<<"\n\nDetails of Resident"<<b+1<<":\n";
        cout << "Household ID :"<<ID[b]<<endl;

        cout << "Resident Name :"<<R_name[b]<<endl;

<<<<<<< HEAD
        cout << "Enter the Resident Address :"<<Address[b]<<endl;
=======
        cout << "Enter the Resident Block :"<<Address[b]<<endl;
>>>>>>> origin/main
        
        cout << "Contact no :"<< contact_no[b]<<endl;

        cout << "Service Status :"<< status[b]<<endl;
        break;

case 5:
    if(status[b]=="Active" || status[b]=="active") {
        cout<<"The service stautus of Household-"<<ID[b]<<" were active initially"<<endl;
    }
    else {
        cout<<"Service status of Household-"<<ID[b]<<" was Activated successfully"<<endl;
    }
    break;
    
case 6:
   if(status[b]=="Inactive" || status[b]=="inactive") {
        cout<<"The service stautus of Household-"<<ID[b]<<" were deactive initially"<<endl;
    }
    else {
        cout<<"Service status of Household-"<<ID[b]<<" was deactivated successfully"<<endl;
    }
    break;
    
case 7:
ft='N';
break;
default:
cout<<"Invalid Choice-Exited";
    }
   }
   ofstream file("Residents Details");
   
   for(int i =0; i < n; i++){
       
       file <<"\n\nDetails of Resident-"<<i+1<<":\n";
       file << "Household ID :"<<ID[i]<<endl;

       file << "Resident Name :"<<R_name[i]<<endl;

        file << "Enter the Resident Block :"<<Address[i]<<endl;
        
        file << "Contact no :"<< contact_no[i]<<endl;

        file << "Service Status :"<< status[i]<<endl;
       
   }
   
   file.close();
 }
 
 public:
     string caname,des,ins;
     char y;
     int wid;
     vector<string>cname,desc,inst; 
     vector<int>cid;
     vector<char>Y;
void waste() {
    do{
    cout<<"\n\nEnter the Waste Category Details:\n";
    cin.ignore();
    catname:
<<<<<<< HEAD
    cout<<"Enter the Category Name:\n";
=======
    cout<<"Enter the Category Name:";
    cin.ignore();
    getline(cin,caname);
    if(caname==" " || caname.empty()) {
        cout<<"Name is missing"<<endl;
        goto catname;
    }
    cname.push_back(caname);
<<<<<<< HEAD
    cout<<"\nEnter the Waste Category ID:";
=======
    cout<<"Enter the Waste Category ID:";
>>>>>>> origin/main
    cin>>wid;
    cid.push_back(wid);
    cout<<"Enter the Category Description:";
    cin.ignore();
    getline(cin,des);
    desc.push_back(des);
    cout<<"Enter Handling Instructions:";
    getline(cin,ins);
    inst.push_back(ins);
    cout<<"Is the Category Recyclable/Biodegradable/Waste (R/C/W):";
    cin>>y;
    Y.push_back(y);
    ofstream file("Waste Category Details");
    int i=0;
    file<<"Waste Category Name: "<<cname[i];
    file << "Waste Category ID: "<<cid[i]<<endl;
    file << "Category Description: "<<desc[i]<< endl;
    file << "Handling Instructions: "<<inst[i]<< endl;
    file << "Recyclable:"<<y<<endl;
    i++;
    file.close();
    i++;
    cout<<"Do you want to add more Categories:(Y/N):";
    cin>>y;
    } while(y=='y' || y=='Y');
    
>>>>>>> origin/main
}

public: 

<<<<<<< HEAD
int R_ID;
string date;
string wCat;
int E_quantity;
string collection_status="pending";

void collection_req() {
cout<<"\n\nEnter the Collection Request Details:\n";
    cout << "Request_ID :";
    cin >> R_ID;
    
    cout << "Date :";
    cin >> date;
=======
int r;
int R_ID[100];
int R_HID[100];          
string R_status[100];    
int date[100];
string wCat[100];
int E_quantity[100];
vector<int>pendingRequests;

void collection_req() {
cout<<"\nEnter the number of Collection requests:"<<endl;
    cin>>r;
    for(int k=0;k<r;k++) {
        cout<<"\nEnter the Collection Request-"<<k+1<<" Details:\n";
        cout << "Request_ID :";
        cin >> R_ID[k];

    hh:
    cout << "Household ID :";
    cin >> R_HID[k];
    int found = 0;
    for(int j=0;j<n;j++) {
    if(R_HID[k]==ID[j]) {
        found = 1;
        break;
    }
    }
    if(found==0) {
    cout << "Unknown Household ID" << endl;
    goto hh;
    }

    
    cout << "Date (0-31) :";
    cin >> date[k];
>>>>>>> origin/main
    
    wCa:
    
    cout << "Waste Category :";
    getline(cin,wCat[k]);
    
    int count = 0;
    
    for(int i=0; i < cname.size();i++){
        
<<<<<<< HEAD
    if(wCat == cname[i]){
=======
    if(wCat[k] == cname[i]){
>>>>>>> origin/main
        
        count++;
    }
        
        if (count == 1){
            
            break;
        }
        
    }
    
    if(count == 0){
        
        cout << "Invalid Category" << endl;
        
        goto wCa;
    }
    
    EQ:
    
    cout << "Estimated Quantity(in kg) :";
<<<<<<< HEAD
    cin >> E_quantity;

            if(E_quantity <= 0){
                
                cout << "Invalid Quantity" << endl;
                
                goto EQ;
            }
    
}
public:
    int vid[100],capacity[100],k;
    string staff[100],area[100],availability[100];
    
    void vehicle() {
    cout<<"\n\nEnter the Vehicle and Staff Details:\n";
    cout<<"Enter number of Vehicles: ";
    cin>>k;

    for(int i=0;i<k;i++) {
    cout<<"\nEnter Vehicle-"<<i+1<<" details:\n";
    vid:
    cout<<"Vehicle ID:";
    cin>>vid[i];
    for(int j=0;j<i;j++) {
        if(vid[i]==vid[j]) {
            cout<<"Duplicate Vehicle ID:";
            goto vid;
        }
    }
    cout<<"Staff / Team Name:";
    cin.ignore();
    getline(cin,staff[i]);
    cout<<"Capacity (kg):";
    cin>>capacity[i];
    avail:
    cout<<"Availability (Available/Unavailable):";
    cin>>availability[i];
    if(availability[i]!="Available" && availability[i]!="available" && availability[i]!="Unavailable" && availability[i]!="unavailable") {
        cout<<"Invalid availability"<<endl;
            goto avail;
    }
    cout<<"Assigned Area / Block:";
    cin.ignore();
    getline(cin,area[i]);
    }
    }
=======
    cin >> E_quantity[k];
>>>>>>> origin/main

            if(E_quantity[k] <= 0){
                
                cout << "Invalid Quantity" << endl;
                
                goto EQ;
            }
    R_status[k] = "Pending";
    pendingRequests.push_back(k);
    cout << "Request registered. Status: " << R_status[k] << endl;
}

}
void rcases() {
    int sid,found=-1;
    cout<<"\nEnter the Request ID to search: ";
    cin>>sid;
    for(int i=0;i<r;i++) {
        if(R_ID[i]==sid) {
            found = i;
            break;
        }
    }
    if(found==-1) {
        cout<<"Request ID not found"<<endl;
    }
    else {
        cout<<"\nRequest ID:"<<R_ID[found]<<endl;
        cout<<"Household ID:"<<R_HID[found]<<endl;
        cout<<"Date:"<<date[found]<<endl;
        cout<<"Waste Category:"<<wCat[found]<<endl;
        cout<<"Estimated Quantity:"<<E_quantity[found]<<" kg"<<endl;
        cout<<"Status:"<<R_status[found]<<endl;
    }
    int cid_req,cfound = -1;
    cout<<"\nEnter the Request ID to cancel:";
    cin>>cid_req;
    for(int i=0;i<r;i++) {
        if(R_ID[i]==cid_req) {
            cfound=i;
            break;
        }
    }
    if(cfound==-1) {
        cout<<"Request ID not found"<<endl;
    }
    else if(R_status[cfound]=="Completed") {
        cout<<"Cannot cancel a request that is already completed"<<endl;
    }
    else if(R_status[cfound]=="Cancelled") {
        cout<<"Request is already cancelled"<<endl;
    }
    else {
        R_status[cfound] = "Cancelled";
        cout<<"Request "<<R_ID[cfound]<<" cancelled. Status:"<<R_status[cfound]<<endl;
    }
}
public:
    int vid[100],capacity[100],k;
    string staff[100],area[100],availability[100];
    
    void vehicle() {
    cout<<"\n\nEnter the Vehicle and Staff Details:\n";
    cout<<"Enter number of Vehicles: ";
    cin>>k;

    for(int i=0;i<k;i++) {
    cout<<"\nEnter Vehicle-"<<i+1<<" details:\n";
    vid:
    cout<<"Vehicle ID:";
    cin>>vid[i];
    for(int j=0;j<i;j++) {
        if(vid[i]==vid[j]) {
            cout<<"Duplicate Vehicle ID:";
            goto vid;
        }
    }
    cout<<"Staff / Team Name:";
    cin.ignore();
    getline(cin,staff[i]);
    cout<<"Capacity (kg):";
    cin>>capacity[i];
    avail:
    cout<<"Availability (Available/Unavailable):";
    cin>>availability[i];
    if(availability[i]!="Available" && availability[i]!="available" && availability[i]!="Unavailable" && availability[i]!="unavailable") {
        cout<<"Invalid availability"<<endl;
            goto avail;
    }
    if(availability[i]=="available" || availability[i]=="Available") {
    int are=0;
    block:
    cout<<"Assigned Block:";
    cin>>area[i];
    
    for(int j=0;j<n;j++) {
        if(area[i]==Address[j]) {
            are++;
        }
    }
    if(are<=0) {
        cout<<"Invalid Block Assignment\n";
        goto block;
        
    }
    }
    }

    }
    

public:
    int sdate[100];
    int svid[100],scount=0;
    string sarea[100];

void scheduling() {
        
    cout<<"\nEnter the Scheduling Details:"<<endl;

    for(int i=0;i<pendingRequests.size();i++) {
        int ri=pendingRequests[i];
        if(R_status[ri]=="Cancelled") {
          sdate[ri]=0;
          svid[ri]=0;
          sarea[ri]="-";
          continue;
         }
        cout<<"\nRequest ID: "<<R_ID[ri]<<endl;
        cout<<"Enter Scheduling Date: ";
        cin>>sdate[ri];
        cout<<"Enter Area: ";
        cin>>sarea[ri];
        cout<<"Enter Vehicle ID: ";
        cin>>svid[ri];
        int f=0;
      for(int j=0;j<k;j++) {
if(svid[ri]==vid[j] && sarea[ri]==area[j] &&(availability[j]=="Available" ||availability[j]=="available") &&capacity[j]>=E_quantity[ri]) {
    f=1;
    availability[j]="Unavailable";
    break;
    }
    }
    if(f==1) {
    cout<<"Request Scheduled Successfully\n";
    scount++;
    }
    else {
    cout<<"Vehicle Not Available or Invalid Assignment\n";
    }
    }

    }
    
    
public:
    int C_quantity[100],C_WID[100],s;
    string C_time[100], C_status[100], C_remarks[100];

void collection_record() {

    cout<<"\n\nCollection Record Module:"<<endl;;

    for(int i=0;i<r;i++) {
        s=0;
        if(R_status[i]=="Cancelled") {
         C_quantity[i] = 0;
         C_WID[i] = 0;
         C_time[i] = "-";
         C_status[i] = "Cancelled";
         C_remarks[i] = "Request cancelled";
         continue;
    }
         cout<<"Request ID: "<<R_ID[i]<<endl;
         char done;
         cout<<"Has this request been collected? (Y/N): ";
         cin>>done;
        if(done!='Y' && done!='y') {
         C_quantity[i]=0;
         C_WID[i]=0;
         C_time[i]="-";
         C_status[i]="Pending";
         C_remarks[i]="Not yet collected";
         continue;
        }
        cout<<"Enter Collection Time: ";
        cin>>C_time[i];
        wd:
        cout<<"Enter the Waste Category ID:";
        cin>>C_WID[i];
        for(int j=0;j<cid.size();j++) {
            if(C_WID[i]==cid[j]) {
                s++;
                break;
            }
        }
        if(s==0) {
            cout<<"Invalid Waste ID";
            goto wd;
        }
        stat:
        cout << "Collection Status (Completed/Partial/Missed): ";
        cin >> C_status[i];
    if(C_status[i]=="Completed" || C_status[i]=="completed") {
    R_status[i]="Completed";
    }
    else if(C_status[i]=="Partial" || C_status[i]=="partial") {
    R_status[i]="Partial";
    }
    else if(C_status[i]=="Missed" || C_status[i]=="missed") {
    R_status[i]="Missed";
    }
    else {
        cout<<"Invalid Status"<<endl;
    goto stat;
    }

    if(C_status[i]=="Missed" || C_status[i]=="missed") {
        C_quantity[i]=0;
    }
    else {
        qty:
        cout<<"Enter Collected Quantity (kg): ";
        cin>>C_quantity[i];
        if(C_quantity[i]<=0 || C_quantity[i]>E_quantity[i]) {
        cout << "Invalid Quantity"<<endl;
        goto qty;
        }
    }

    cout << "Enter Remarks: ";
    cin.ignore();
    getline(cin, C_remarks[i]);
    
    cout<<"Request "<<R_ID[i]<<" status:"<<R_status[i]<<endl;
    }

    
    }
public:
int q_cat[100],r_quantity=0,b_quantity=0,w_quantity=0,rk,bk,w;
int totalCol=0,totalByCat=0;
vector<int>uid=vector<int>(100,0);
void segregation() {
    cout<<"\n\nSegregation and Recycling Details:"<<endl;
    totalCol=0;
    for(int i=0;i<r;i++) {
        totalCol+=C_quantity[i];
    }
    cout<<"Total collected: "<<totalCol<<" kg"<<endl;

do {
    totalByCat=0;
    r_quantity=b_quantity=w_quantity=0;
    for(int j=0;j<cname.size();j++) {
        do {
            cout<<"Segregated quantity of "<<cname[j]<<" (kg): ";
            cin>>uid[j];
            if(uid[j]<0) cout<<"Invalid Quantity"<<endl;
        } while(uid[j]<0);

        totalByCat+=uid[j];
        if(Y[j]=='R' || Y[j]=='r') r_quantity+=uid[j];
        else if(Y[j]=='C' || Y[j]=='c') b_quantity+=uid[j];
        else w_quantity+=uid[j];
    }
    if(totalByCat!=totalCol)
        cout<<"Rejected: entered "<<totalByCat<<" kg, collected "<<totalCol<<" kg"<<endl;
} while(totalByCat!=totalCol);

cout<<"Segregation record saved"<<endl;
    ro:
    cout<<"\nQuantity sent for recycling(in kg):";
    cin>>rk;
    if(rk<0 || rk>r_quantity) {
        cout<<"Invalid Recyclable Quantity"<<endl;
        goto ro;
    }
    bo:
    cout<<"Quantity sent for composting(in kg):";
    cin>>bk;
    if(bk<0 || bk>b_quantity) {
        cout<<"Invalid Recyclable Quantity"<<endl;
        goto bo;;
    }
    wo:
    cout<<"Quantity of remaining residual waste(in kg):";
    cin>>w;
    if(w<0 || w>w_quantity) {
        cout<<"Invalid Recyclable Quantity"<<endl;
        goto wo;
    }
    
  }
  
public:
int T_ID[100],P_ID[100];
double rate,total[100],payment[100],balance[100];

void charges() {
    cout<<"\n\nCharges and Payment Details:\n";
    cout<<"Enter Waste Collection Rate per kg: ";
    cin>>rate;
    for(int i=0;i<r;i++) {
    cout<<"\nRequest ID: "<<R_ID[i]<<endl;
    hid:
    cout<<"Enter Household ID: ";
    cin>>P_ID[i];
    int f=0;
    
    for(int j=0;j<n;j++) {
    if(P_ID[i]==ID[j]) {
        f=1;
        break;
    }
    }
    if(f==0) {
    cout<<"Invalid Household ID"<<endl;
    goto hid;
    }
    total[i]=C_quantity[i]*rate;
    cout<<"Total Collection Charge: "<<total[i]<<endl;
    if(C_quantity[i]==0) {
        payment[i]=0;
        balance[i]=0;
        T_ID[i]=0;
        cout<<"No Collection Charge"<<endl;
        continue;
    }
    tid:
    cout<<"Enter Transaction ID: ";
    cin>>T_ID[i];
    for(int j=0;j<i;j++) {
    if(T_ID[i]==T_ID[j] && T_ID[i]!=0) {
    cout<<"Duplicate Transaction ID"<<endl;
    goto tid;
        }
    }
    pay:
    cout<<"Enter Payment Amount:";
    cin>>payment[i];
    if(payment[i]<=0 || payment[i]>total[i]) {
    cout<<"Invalid Payment Amount"<<endl;
    goto pay;
    }
    balance[i]=total[i]-payment[i];
    cout<<"Payment Successful"<<endl;
    cout<<"Outstanding Balance: "<<balance[i]<<endl;
    if(balance[i]==0) {
        cout<<"Payment Status:Fully Paid"<<endl;
    }
    else {
        cout<<"Payment Status:Partially Paid"<<endl;
    }
    }
}

void report() {
    ofstream file("Community Waste Collection & Recycling Management System Report");
    if (!file.is_open()) {
    cout<<"No saved data file found\n";
    return;
    }
    
    file<<"Community Waste Collection & Recycling Management System Report:"<<endl;
    
    file<<"\n\nResident Household Details:"<<endl;
   
   for(int i=0;i<n;i++){
       
       file <<"\nDetails of Resident-"<<i+1<<":\n";
       file << "Household ID :"<<ID[i]<<endl;

       file << "Resident Name :"<<R_name[i]<<endl;

        file << "Enter the Resident Block :"<<Address[i]<<endl;
        
        file << "Contact no :"<< contact_no[i]<<endl;

        file << "Service Status :"<< status[i]<<endl;
       
   }
   
   
    file<<"\n\nWaste Category Details"<<endl;
    for(int i=0;i<cname.size();i++) {
    file<<"\nWaste Category Name: "<<cname[i]<<endl;
    file << "Waste Category ID: "<<cid[i]<<endl;
    file << "Category Description: "<<desc[i]<< endl;
    file << "Handling Instructions: "<<inst[i]<< endl;
    file << "Recyclable:"<<Y[i]<<endl;
    }
    
file<<"\n\nCollection Request Details Report"<<endl;
for(int j = 0 ; j < r; j++) {
file << "\nRequest_Id" << R_ID[j] << endl;
file << "Date:" << date[j] << endl;
file << "Waste Category :" << wCat[j] <<endl;
file << "Estimated Quantity :" << E_quantity[j] << endl;
file << "Household ID :" << R_HID[j] << endl;
file << "Status :" << R_status[j] << endl;
}
   
file<<"\n\nVechicle and staff Details Report"<<endl;
for(int v = 0; v < k ; v++){
 
file << "\nVehicle ID: " << vid[v] << endl;
file << "Staff name :" << staff[v] <<endl;
file << "Capacity(in Kg) :" << capacity[v] << endl;
file << "Availability :" << availability[v] << endl;

if(availability[v]=="available" || availability[v]=="Available"){

file << "Assigned Block :" << area[v] << endl;
}
}

file<<"\n\nScheduling Details Report"<<endl;
        for(int i=0;i<r;i++) {
            file<<"\nRequest ID: "<<R_ID[i]<<endl;
            file<<"Date: "<<sdate[i]<<endl;
            file<<"Area: "<<sarea[i]<<endl;
            file<<"Vehicle ID: "<<svid[i]<<endl;
        }
        
    file<<"\n\nCollection Record Details:"<<endl;
    for(int i=0;i<r;i++) {
        file<<i+1<<"\nRequest ID: "<<R_ID[i]<<endl;
        file<<"Collected Quantity: "<<C_quantity[i]<<endl;
        file<<"Collected Waste Category:";
        for(int j=0;j<cname.size();j++) {
            if(cid[j]==C_WID[i]) {
                file<<cname[j]<<endl;
                break;
            }
        }
        file<<"Collection Time: "<<C_time[i]<<endl;
        file<<"Collection Status: "<<C_status[i]<<endl;
        file<<"Remarks: "<<C_remarks[i]<<endl;
        }
        
    file<<"\n\nSegregation and Recycling Report:"<<endl;
    file<<"\nQuantity per Waste Category:"<<endl;
    for(int i=0;i<cname.size();i++) {
        file<<"\nCategory:"<<cname[i]<<endl;
        file<<"Quantity:"<<uid[i]<<endl;
    }
    file<<"\nQuantity sent for recycling(in kg):"<<rk<<endl;
    file<<"Quantity sent for composting(in kg):"<<bk<<endl;
    file<<"Quantity of remaining residual waste(in kg):"<<w<<endl;
    
    file<<"\n\nCharges and Payment Report:"<<endl;
    file<<"\nWaste Collection Rate per kg: "<<rate<<endl;
    for(int i=0;i<r;i++) {
    file<<"\nRequest ID: "<<R_ID[i]<<endl;
    file<<"Household ID: "<<P_ID[i]<<endl;
    file<<"Total Collection Charge: "<<total[i]<<endl;
    if(C_quantity[i]==0) {
        cout<<"No Collection Charge"<<endl;
        continue;
    }
    file<<"Enter Transaction ID: "<<T_ID[i]<<endl;
    file<<"Enter Payment Amount:"<<payment[i]<<endl;
    file<<"Outstanding Balance: "<<balance[i]<<endl;
    if(balance[i]==0) {
        file<<"Payment Status:Fully Paid"<<endl;
    }
    else {
        file<<"Payment Status:Partially Paid"<<endl;
    }
    }
    file.close();
      
}

void CRreport() {
    int start,end;
    cout<<"\n\nCollection and Recycling Report:"<<endl;
    cout<<"Enter start day: ";
    cin>>start;
    cout<<"Enter end day: ";
    cin>>end;

    if (start<0 || end>31 || start>end) {
        cout << "Invalid date range.\n";
        return;
    }

    cout << "\nCollection report:\n";
    bool f=false;

    for(int i=0; i < r; i++) {
        if(date[i]>=start && date[i]<=end && (R_status[i]=="Pending" || R_status[i]=="Completed")) {
            cout<<"Request ID: "<<R_ID[i]<<" | Date:"<<date[i]<<" | Status: "<<R_status[i]<<endl;
            f=true;
        }
    }

    if (f==false) {
        cout<<"No pending or completed requests found\n";
    }

    int recycle_tot=0;
    int compost_tot=0;

    for (int i = 0; i < r; i++) {
        if (date[i]<start || date[i]>end || (C_status[i]!="Completed" && C_status[i]!="completed" && C_status[i]!="Partial" && C_status[i]!="partial")) {
            continue;
        }

        for(int j=0;j<cid.size();j++) {
            if(C_WID[i]==cid[j]) {
                if(Y[j]=='R' || Y[j]=='r') {
                  recycle_tot+=C_quantity[i];
                } 
                else if(Y[j]=='C' || Y[j]=='c') {
                  compost_tot+=C_quantity[i];
                }
                break;
            }
        }
    }
    cout<<"\nRecyclable waste collected:"<<recycle_tot<<" kg"<<endl;
    cout<<"Biodegradable waste collected:"<<compost_tot<<" kg"<<endl;
}
};



int main(){
    ifstream file("Community Waste Collection & Recycling Management System Report");
    if(!file) {
    cout<<"No saved file found. Starting fresh."<<endl;
    }
    else {
    cout<<"Previous report:"<<endl;
    string line;
    while(getline(file,line)) {
        cout<<line<<endl;
    }
    file.close();
    }
    int noR;
    cout << "Enter No.of Residents :";
    cin >> noR;
   
    Resident r(noR);
    r.disp();
    r.binaryTest();
    r.waste();
    r.collection_req();
    r.rcases();
    r.vehicle();
    

    return 0;
}