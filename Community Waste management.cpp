#include <iostream>
#include <string>
#include <vector>
#include<cstring>
#include <fstream>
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
            r=0;
            k=0;
            s=0;
            rk=0;
            bk=0;
            w=0;
            rate=0;
         }
         
         
        void disp(){
<<<<<<< HEAD
        if(n==0) {
            int newR;
            while(true) {
                cout << "Enter No.of Residents :";
                cin >> newR;
                if(newR<0 || newR>100) {
                    cout<<"Invalid range! Enter between 0 and 100."<<endl;
                }
                else {
                    n = newR;
                    break;
                }
            }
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

            cn1:
            cout << "Contact no :";
            cin >> contact_no[i];
if(contact_no[i]<1000000000LL || contact_no[i]>9999999999LL) {
    cout<<"Invalid contact no! Must be exactly 10 digits."<<endl;
    goto cn1;
}
            
            status:
            cout << "Service Status(Active / Inactive) :";
            cin >> status[i];
            if(status[i]!="active" && status[i]!="Active" && status[i]!="Inactive" && status[i]!="inactive") {
                cout<<"Invalid status"<<endl;
                goto status;
            }
            }
        }
        else {
            cout << "\nLoaded " << n << " restored resident(s) from saved records.\n";
        }
=======
        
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
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
        do{
        cout<<"Do you want to perform any of the following operations(1-7):\n";
        cout<<"1.Add\n2.Modify\n3.delete\n4.Search and Display\n5.Activate\n6.Deactivate\n7.Exit\n";
        
<<<<<<< HEAD
        try {
            cin>>choice;
            if(choice<1 || choice>7) {
                throw "Invalid Choice-Enter(1-7)";
            }
        }
        catch(const char* msg) {
            cout << msg << endl;
            ft = 'y';
            continue;
        }

=======
        cin>>choice;
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
        if(choice>1 && choice<=6) {
            cout<<"Enter the Household ID of the Resident that You want to Perform the Action:";
            cin>>a;
            b=-1;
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
    if(n>=100) {
        cout<<"Maximum resident limit (100) reached."<<endl;
        break;
    }
    n++;
    cout<<"\n\nEnter the detail of Resident-"<<n<<":\n";
    add_id:
        cout << "\nEnter the Household ID :";
        cin >> ID[n-1];
        
        for(int j=0;j<n-1;j++) {
            if(ID[n-1]==ID[j]) {
                cout<<"Duplicate ID detected"<<endl;
                goto add_id;
            }
        }

        cout << "Enter the Resident Name :";
        cin.ignore();
        getline(cin, R_name[n-1]);

        cout << "Enter the Resident Block :";
        getline(cin, Address[n-1]);
        
        cn2:
cout << "Contact no :";
cin >> contact_no[n-1];
if(contact_no[n-1]<1000000000LL || contact_no[n-1]>9999999999LL) {
    cout<<"Invalid contact no! Must be exactly 10 digits."<<endl;
    goto cn2;
}

        stat:
        cout << "Service Status(Active / Inactive) :";
        cin >> status[n-1];
        if(status[n-1]!="active" && status[n-1]!="Active" && status[n-1]!="Inactive" && status[n-1]!="inactive") {
            cout<<"Invalid status"<<endl;
            goto stat;
        }
        break;
case 2:
        Did:
        cout << "\nEnter the modified Household ID :";
        cin >> ID[b];
        
        for(int j=0;j<n;j++) {
            if(ID[b]==ID[j] && b!=j) {
                cout<<"Duplicate ID detected"<<endl;
                
                goto Did;
            }
        }

        cout << "Enter the modified Resident Name :";
        cin.ignore();
        getline(cin, R_name[b]);

        cout << "Enter the modified Resident Block :";
<<<<<<< HEAD
=======
        cin.ignore();
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
        getline(cin, Address[b]);

        cn3:
cout << "Modified Contact no :";
cin >> contact_no[b];
if(contact_no[b]<1000000000LL || contact_no[b]>9999999999LL) {
    cout<<"Invalid contact no! Must be exactly 10 digits."<<endl;
    goto cn3;
}
        statu:
        cout << "Modified Service Status(Active / Inactive) :";
        cin >> status[b];
        if(status[b]!="active" && status[b]!="Active" && status[b]!="Inactive" && status[b]!="inactive") {
            cout<<"Invalid status"<<endl;
            goto statu;
        }
        break;

case 3:
    for(int i=b;i<n-1;i++) {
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

        cout << "Enter the Resident Block :"<<Address[b]<<endl;
        
        cout << "Contact no :"<< contact_no[b]<<endl;

        cout << "Service Status :"<< status[b]<<endl;
        break;

case 5:
    if(status[b]=="Active" || status[b]=="active") {
        cout<<"The service stautus of Household-"<<ID[b]<<" were active initially"<<endl;
    }
    else {
        cout<<"Service status of Household-"<<ID[b]<<" was Activated successfully"<<endl;
        status[b]="Active";
    }
    break;
    
case 6:
   if(status[b]=="Inactive" || status[b]=="inactive") {
        cout<<"The service stautus of Household-"<<ID[b]<<" were deactive initially"<<endl;
    }
    else {
        cout<<"Service status of Household-"<<ID[b]<<" was deactivated successfully"<<endl;
        status[b]="Inactive";
    }
    break;
<<<<<<< HEAD
=======
    
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
case 7:
ft='N';
break;
default:
    cout << "Invalid Choice-Enter(1-7)\n";
    ft = 'y';
    break;
    }
   
   if(choice>0 && choice<=6) {
   cout<<"\nDo you want to perform any action again(Y/N):";
   cin>>ft;
   }
        }while(ft=='y' || ft=='Y');
   
<<<<<<< HEAD
=======
   file.close();
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
 }
 void binaryTest() {
    try {
        ofstream out("residents.dat", ios::binary);
        if(!out) {
            throw "Could not open residents.dat for writing";
        }
        out<<n<<endl;
        for(int i=0;i<n;i++) {
            out<<ID[i]<<endl;
            out<<R_name[i]<<endl;
            out<<Address[i]<<endl;
            out<<contact_no[i]<<endl;
            out<<status[i]<<endl;
        }
        out.close();

        ifstream in("residents.dat", ios::binary);
        if(!in) {
            throw "Could not open residents.dat for reading";
        }
        int savedN;
        in>>savedN;
        for(int i=0;i<savedN;i++) {
            int id;
            long long contact;
            string name, block, st;

            in>>id;
            in.ignore();
            getline(in,name);
            getline(in,block);
            in>>contact;
            in>>st;

            if(id!=ID[i] || name!=R_name[i] || block!=Address[i]
               || contact!=contact_no[i] || st!=status[i]) {
                cout<<"Data does not match"<<endl;
                return;
            }
            cout<<"Restored: "<<id<<", "<<name<<", "<<block<<", "<<contact<<", "<<st<<endl;
        }
        in.close();
        cout<<"Saved and restored data match"<<endl;
    }
    catch(const char* msg) {
        cout<<"Binary File Error: "<<msg<<endl;
    }
}
 
 public:
     string caname,des,ins;
     char y;
     int wid;
     vector<string>cname,desc,inst; 
     vector<int>cid;
     vector<char>Y;
void waste() {
<<<<<<< HEAD
    if(cname.size()>0) {
        char addMore;
        cout<<"\n"<<cname.size()<<" Waste Categories already loaded. Add more? (Y/N): ";
        cin>>addMore;
        if(addMore!='y' && addMore!='Y') return;
    }
=======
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
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1

    char more;
    do {
        more='N';
        if(cname.size()>=100) {
            cout<<"\nMaximum waste category limit (100) reached."<<endl;
            break;
        }
        cout<<"\n\nEnter the Waste Category Details:\n";

        cnm:
        cout<<"Category Name:(Example:Plastic Wastes,Hazardous) ";
        getline(cin>>ws,caname);
        for(int i=0;i<(int)cname.size();i++) {
            if(cname[i]==caname) {
                cout<<"Duplicate Category Name detected"<<endl;
                goto cnm;
            }
        }

        cidin:
        cout<<"Waste Category ID: ";
        cin>>wid;
        for(int i=0;i<(int)cid.size();i++) {
            if(cid[i]==wid) {
                cout<<"Duplicate Category ID detected"<<endl;
                goto cidin;
            }
        }

        cname.push_back(caname);
        cid.push_back(wid);

        cout<<"Enter the Category Description:";
        cin.ignore();
        getline(cin,des);
        desc.push_back(des);
        cout<<"Enter Handling Instructions:";
        getline(cin,ins);
        inst.push_back(ins);

        ctype:
        cout<<"Is the Category Recyclable/Biodegradable/Waste (R/C/W):";
        cin>>y;
        if(y!='R' && y!='r' && y!='C' && y!='c' && y!='W' && y!='w') {
            cout<<"Invalid choice! Enter R, C or W."<<endl;
            goto ctype;
        }
        Y.push_back(y);

        cout<<"Do you want to add another waste category? (Y/N): ";
        cin>>more;
    } while(more=='y' || more=='Y');
}
public: 

int r;
int R_ID[100];
int R_HID[100];          
string R_status[100];    
int date[100];
string wCat[100];
int E_quantity[100];
vector<int>pendingRequests;

void collection_req() {
<<<<<<< HEAD
    int activeCount=0;
    for(int j=0;j<n;j++) {
        if(status[j]=="Active" || status[j]=="active") activeCount++;
=======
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
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    }
    char more;
    do {
        more='N';
        if(r>=activeCount || r>=100) {
            cout<<"\nLimit reached: requests cannot exceed active households ("<<activeCount<<")."<<endl;
            break;
        }
        int k=r;
        r++;
        cout<<"\nEnter the Collection Request-"<<k+1<<" Details:\n";
        reqid:
        cout << "Request_ID :";
        cin >> R_ID[k];
        for(int j=0;j<k;j++) {
            if(R_ID[k]==R_ID[j]) {
                cout<<"Duplicate Request ID detected"<<endl;
                goto reqid;
            }
        }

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
            cout << "Request rejected: unknown Household ID." << endl;
            r--;
            more='Y';
            continue;
        }

        rdate:
        cout << "Date (0-31) :";
        cin >> date[k];
        if(date[k]<0 || date[k]>31) {
            cout<<"Invalid Date! Enter between 0 and 31."<<endl;
            goto rdate;
        }

        wCa:
        cout << "Available Waste Categories:" << endl;
        for(int i=0;i<(int)cname.size();i++) {
            cout<<"  "<<i+1<<". "<<cname[i]<<" (ID: "<<cid[i]<<")"<<endl;
        }
        cout << "Waste Category :";
        getline(cin>>ws, wCat[k]);        
        int count = 0;
        for(int i=0; i < (int)cname.size();i++){
            if(wCat[k] == cname[i]){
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
        cin >> E_quantity[k];
        if(E_quantity[k] <= 0){
            cout << "Invalid Quantity" << endl;
            goto EQ;
        }
        R_status[k] = "Pending";
        sdate[k] = 0;
        svid[k] = 0;
        sarea[k] = "-";
        C_quantity[k] = 0;
        C_WID[k] = 0;
        C_time[k] = "-";
        C_status[k] = "Pending";
        C_remarks[k] = "-";
        T_ID[k] = 0;
        P_ID[k] = R_HID[k];
        total[k] = 0;
        payment[k] = 0;
        balance[k] = 0;
        pendingRequests.push_back(k);
        cout << "Request registered. Status: " << R_status[k] << endl;

        cout<<"Do you want to add another request? (Y/N): ";
        cin>>more;
    } while(more=='y' || more=='Y');
}


void rcases() {
    if(r==0) {
        cout<<"\nNo collection requests available to search or cancel."<<endl;
        return;
    }
    char opt;

    cout<<"\nDo you want to search a request? (Y/N): ";
    cin>>opt;
    if(opt=='y' || opt=='Y') {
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
    }

    cout<<"\nDo you want to cancel a request? (Y/N): ";
    cin>>opt;
    if(opt=='y' || opt=='Y') {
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
}
public:
    int vid[100],capacity[100],remCapacity[100],k;
    string staff[100],area[100],availability[100];
    
    void vehicle() {
    if(k>0) {
        char addMore;
        cout<<"\n"<<k<<" Vehicle(s) already loaded. Add more? (Y/N): ";
        cin>>addMore;
        if(addMore!='y' && addMore!='Y') return;
    }
    cout<<"\n\nEnter the Vehicle and Staff Details:\n";
    int addK;
    while(true) {
        cout<<"Enter number of Vehicles: ";
        cin>>addK;
        if(addK<0 || k+addK>100) {
            cout<<"Invalid count! Allowed range: 0 to "<<100-k<<endl;
        }
        else {
            break;
        }
    }
    int startV = k;
    k += addK;

    for(int i=startV;i<k;i++) {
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
    vcap:
    cout<<"Capacity (kg):";
    cin>>capacity[i];
    if(capacity[i]<=0) {
        cout<<"Invalid Capacity! Must be greater than 0."<<endl;
        goto vcap;
    }
<<<<<<< HEAD
    remCapacity[i] = capacity[i];
=======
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
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
    getline(cin>>ws, area[i]);
=======
    cin>>area[i];
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    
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
    else {
        area[i]="-";
    }
    }

    }
    

public:
    int sdate[100];
    int svid[100],scount=0;
    string sarea[100];

void scheduling() {
        
    cout<<"\nEnter the Scheduling Details:"<<endl;

<<<<<<< HEAD
    for(int i=0;i<(int)pendingRequests.size();i++) {
=======
    for(int i=0;i<pendingRequests.size();i++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
        int ri=pendingRequests[i];
        if(R_status[ri]=="Cancelled") {
          sdate[ri]=0;
          svid[ri]=0;
          sarea[ri]="-";
          continue;
         }
<<<<<<< HEAD
        if(svid[ri]!=0) {
            continue;
        }
        resched:
        cout<<"\nRequest ID: "<<R_ID[ri]<<" (Qty: "<<E_quantity[ri]<<" kg)"<<endl;
        schdate:
        cout<<"Enter Scheduling Date (0-31): ";
        cin>>sdate[ri];
        if(sdate[ri]<0 || sdate[ri]>31) {
            cout<<"Invalid Date! Enter between 0 and 31."<<endl;
            goto schdate;
        }
        cout<<"Enter Area: ";
        getline(cin>>ws, sarea[ri]);
=======
        cout<<"\nRequest ID: "<<R_ID[ri]<<endl;
        cout<<"Enter Scheduling Date: ";
        cin>>sdate[ri];
        cout<<"Enter Area: ";
        cin>>sarea[ri];
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
        cout<<"Enter Vehicle ID: ";
        cin>>svid[ri];
        int f=0;
      for(int j=0;j<k;j++) {
<<<<<<< HEAD
if(svid[ri]==vid[j] && sarea[ri]==area[j] &&(availability[j]=="Available" ||availability[j]=="available") && remCapacity[j]>=E_quantity[ri]) {
    f=1;
    remCapacity[j]-=E_quantity[ri];
    if(remCapacity[j]==0) {
        availability[j]="Unavailable";
    }
=======
if(svid[ri]==vid[j] && sarea[ri]==area[j] &&(availability[j]=="Available" ||availability[j]=="available") &&capacity[j]>=E_quantity[ri]) {
    f=1;
    availability[j]="Unavailable";
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    break;
    }
    }
    if(f==1) {
    cout<<"Request Scheduled Successfully\n";
    scount++;
    }
    else {
<<<<<<< HEAD
    cout<<"Vehicle Not Available, Over Capacity, or Invalid Assignment\n";
    sdate[ri]=0;
    svid[ri]=0;
    sarea[ri]="-";
    char retry;
    cout<<"Do you want to reschedule this request? (Y/N): ";
    cin>>retry;
    if(retry=='y' || retry=='Y') {
        goto resched;
    }
=======
    cout<<"Vehicle Not Available or Invalid Assignment\n";
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    }
    }

    }
    
    
public:
    int C_quantity[100],C_WID[100],s;
    string C_time[100], C_status[100], C_remarks[100];

void collection_record() {

<<<<<<< HEAD
    cout<<"\n\nCollection Record Module:"<<endl;
=======
    cout<<"\n\nCollection Record Module:"<<endl;;
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1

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
<<<<<<< HEAD
        if(R_status[i]=="Completed") {
            continue;
        }
=======
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
        for(int j=0;j<(int)cid.size();j++) {
=======
        for(int j=0;j<cid.size();j++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
            if(C_WID[i]==cid[j]) {
                s++;
                break;
            }
        }
        if(s==0) {
<<<<<<< HEAD
            cout<<"Invalid Waste ID"<<endl;
=======
            cout<<"Invalid Waste ID";
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
    for(int j=0;j<(int)cname.size();j++) {
=======
    for(int j=0;j<cname.size();j++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
        cout<<"Invalid Biodegradable Quantity"<<endl;
        goto bo;
=======
        cout<<"Invalid Recyclable Quantity"<<endl;
        goto bo;;
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    }
    wo:
    cout<<"Quantity of remaining residual waste(in kg):";
    cin>>w;
    if(w<0 || w>w_quantity) {
<<<<<<< HEAD
        cout<<"Invalid Residual Quantity"<<endl;
=======
        cout<<"Invalid Recyclable Quantity"<<endl;
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
        goto wo;
    }
    
  }
  
public:
int T_ID[100],P_ID[100];
double rate,total[100],payment[100],balance[100];

void charges() {
    cout<<"\n\nCharges and Payment Details:\n";
<<<<<<< HEAD
    
    while(true) {
        try {
            cout<<"Enter Waste Collection Rate per kg: ";
            cin>>rate;
            if(rate<=0) {
                throw "Invalid Rate! Rate must be greater than 0.";
            }
            break;
        }
        catch(const char* msg) {
            cout<<msg<<endl;
        }
    }
    for(int i=0;i<r;i++) {
    if(T_ID[i]!=0 && balance[i]==0) {
        continue;
    }
=======
    cout<<"Enter Waste Collection Rate per kg: ";
    cin>>rate;
    for(int i=0;i<r;i++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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

<<<<<<< HEAD
void saveData() {
    ofstream out("records_backup.txt");
    if(!out) {
        cout<<"Could not save backup data.\n";
        return;
    }
    out<<n<<endl;
    for(int i=0;i<n;i++) {
        out<<ID[i]<<endl;
        out<<R_name[i]<<endl;
        out<<Address[i]<<endl;
        out<<contact_no[i]<<endl;
        out<<status[i]<<endl;
    }
    out<<cname.size()<<endl;
    for(int i=0;i<(int)cname.size();i++) {
        out<<cname[i]<<endl;
        out<<cid[i]<<endl;
        out<<desc[i]<<endl;
        out<<inst[i]<<endl;
        out<<Y[i]<<endl;
    }
    out<<r<<endl;
    for(int i=0;i<r;i++) {
        out<<R_ID[i]<<endl;
        out<<R_HID[i]<<endl;
        out<<date[i]<<endl;
        out<<wCat[i]<<endl;
        out<<E_quantity[i]<<endl;
        out<<R_status[i]<<endl;
        out<<sdate[i]<<endl;
        out<<sarea[i]<<endl;
        out<<svid[i]<<endl;
        out<<C_quantity[i]<<endl;
        out<<C_WID[i]<<endl;
        out<<C_time[i]<<endl;
        out<<C_status[i]<<endl;
        out<<C_remarks[i]<<endl;
        out<<P_ID[i]<<endl;
        out<<T_ID[i]<<endl;
        out<<total[i]<<endl;
        out<<payment[i]<<endl;
        out<<balance[i]<<endl;
    }
    out<<k<<endl;
    for(int i=0;i<k;i++) {
        out<<vid[i]<<endl;
        out<<staff[i]<<endl;
        out<<capacity[i]<<endl;
        out<<remCapacity[i]<<endl;
        out<<availability[i]<<endl;
        out<<area[i]<<endl;
    }
    out<<pendingRequests.size()<<endl;
    for(int i=0;i<(int)pendingRequests.size();i++) {
        out<<pendingRequests[i]<<endl;
    }
    for(int i=0;i<(int)cname.size();i++) {
        out<<uid[i]<<endl;
    }
    out<<rk<<" "<<bk<<" "<<w<<" "<<rate<<endl;
    out.close();
}

bool loadData() {
    ifstream in("records_backup.txt");
    if(!in) {
        return false;
    }
    if(!(in>>n)) return false;
    in.ignore();
    for(int i=0;i<n;i++) {
        in>>ID[i];
        in.ignore();
        getline(in,R_name[i]);
        getline(in,Address[i]);
        in>>contact_no[i];
        in>>status[i];
    }
    int csize=0;
    in>>csize;
    in.ignore();
    cname.clear(); cid.clear(); desc.clear(); inst.clear(); Y.clear();
    for(int i=0;i<csize;i++) {
        string cn,ds,in_s;
        int ci;
        char ch;
        getline(in,cn);
        in>>ci;
        in.ignore();
        getline(in,ds);
        getline(in,in_s);
        in>>ch;
        in.ignore();
        cname.push_back(cn);
        cid.push_back(ci);
        desc.push_back(ds);
        inst.push_back(in_s);
        Y.push_back(ch);
    }
    in>>r;
    in.ignore();
    for(int i=0;i<r;i++) {
        in>>R_ID[i];
        in>>R_HID[i];
        in>>date[i];
        in.ignore();
        getline(in,wCat[i]);
        in>>E_quantity[i];
        in>>R_status[i];
        in>>sdate[i];
        in.ignore();
        getline(in,sarea[i]);
        in>>svid[i];
        in>>C_quantity[i];
        in>>C_WID[i];
        in>>C_time[i];
        in>>C_status[i];
        in.ignore();
        getline(in,C_remarks[i]);
        in>>P_ID[i];
        in>>T_ID[i];
        in>>total[i];
        in>>payment[i];
        in>>balance[i];
    }
    in>>k;
    in.ignore();
    for(int i=0;i<k;i++) {
        in>>vid[i];
        in.ignore();
        getline(in,staff[i]);
        in>>capacity[i];
        in>>remCapacity[i];
        in>>availability[i];
        in.ignore();
        getline(in,area[i]);
    }
    int psize=0;
    in>>psize;
    pendingRequests.clear();
    for(int i=0;i<psize;i++) {
        int idx;
        in>>idx;
        pendingRequests.push_back(idx);
    }
    for(int i=0;i<csize;i++) {
        in>>uid[i];
    }
    in>>rk>>bk>>w>>rate;
    in.close();
    return true;
}

void report() {
    saveData();
    ofstream file("Community Waste Collection & Recycling Management System Report");
    if (!file.is_open()) {
    cout<<"Could not create or open the report file\n";
=======
void report() {
    ofstream file("Community Waste Collection & Recycling Management System Report");
    if (!file.is_open()) {
    cout<<"No saved data file found\n";
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    return;
    }
    
    file<<"Community Waste Collection & Recycling Management System Report:"<<endl;
    
    file<<"\n\nResident Household Details:"<<endl;
   
<<<<<<< HEAD
   for(int i=0;i<n;i++) {
=======
   for(int i=0;i<n;i++){
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
       
       file <<"\nDetails of Resident-"<<i+1<<":\n";
       file << "Household ID :"<<ID[i]<<endl;

       file << "Resident Name :"<<R_name[i]<<endl;

        file << "Enter the Resident Block :"<<Address[i]<<endl;
        
        file << "Contact no :"<< contact_no[i]<<endl;

        file << "Service Status :"<< status[i]<<endl;
       
   }
   
   
    file<<"\n\nWaste Category Details"<<endl;
<<<<<<< HEAD
    for(int i=0;i<(int)cname.size();i++) {
=======
    for(int i=0;i<cname.size();i++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
        for(int j=0;j<(int)cname.size();j++) {
=======
        for(int j=0;j<cname.size();j++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
    for(int i=0;i<(int)cname.size();i++) {
=======
    for(int i=0;i<cname.size();i++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
        file<<"No Collection Charge"<<endl;
=======
        cout<<"No Collection Charge"<<endl;
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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

<<<<<<< HEAD
        for(int j=0;j<(int)cid.size();j++) {
=======
        for(int j=0;j<cid.size();j++) {
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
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
<<<<<<< HEAD
    cout<<"\nRecyclable waste collected (in period):"<<recycle_tot<<" kg"<<endl;
    cout<<"Biodegradable waste collected (in period):"<<compost_tot<<" kg"<<endl;
    cout<<"Total sent for recycling:"<<rk<<" kg"<<endl;
    cout<<"Total sent for composting:"<<bk<<" kg"<<endl;
=======
    cout<<"\nRecyclable waste collected:"<<recycle_tot<<" kg"<<endl;
    cout<<"Biodegradable waste collected:"<<compost_tot<<" kg"<<endl;
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
}
};



<<<<<<< HEAD
int main() {
    ifstream file("Community Waste Collection & Recycling Management System Report");
    if(!file) {
    cout<<"No saved file found-Starting New"<<endl;
=======
int main(){
    ifstream file("Community Waste Collection & Recycling Management System Report");
    if(!file) {
    cout<<"No saved file found. Starting fresh."<<endl;
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    }
    else {
    cout<<"Previous report:"<<endl;
    string line;
    while(getline(file,line)) {
        cout<<line<<endl;
    }
    file.close();
    }
<<<<<<< HEAD

    Resident r(0);
    if(r.loadData()) {
        cout<<"\nAll saved records restored successfully ("<<r.n<<" households, "<<r.cname.size()<<" categories, "<<r.r<<" requests, "<<r.k<<" vehicles)."<<endl;
    }

=======
    int noR;
    cout << "Enter No.of Residents :";
    cin >> noR;
   
    Resident r(noR);
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1
    r.disp();
    r.binaryTest();
    r.waste();
    r.collection_req();
    r.rcases();
    r.vehicle();
<<<<<<< HEAD
    r.scheduling();
    r.collection_record();
    r.segregation();
    r.charges();
    r.report();
    r.CRreport();
=======
    
>>>>>>> 9b5f406cf4ba206b958f81928222474927cb52c1

    return 0;
}