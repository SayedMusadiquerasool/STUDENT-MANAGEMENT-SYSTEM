#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
int rollnumber[5];
int marks[5];
string studentname[5];
string department[5];
void addstudent(){

 for(int i=0;i<5;i++)
{
 cout<<"enter roll number :";
cin>>rollnumber[i];
cout<<"enter name :";
cin>>studentname[i];
cout<<"Enter marks :";
cin>>marks[i];
cout<<"Enter department : ";
cin>>department[i];

}
}
int topper()
{
int highest = marks[0];
int topper = rollnumber[0];

 for(int i = 1; i < 5; i++)
 {
 if(marks[i] > highest)
{
 highest = marks[i];
topper = rollnumber[i];
}
 }

return topper;
}
int lowestmarks(){
 int lowest = marks[0];
for (int i = 1; i < 5; i++) {
 if (marks[i] < lowest) {
 lowest = marks[i];
 }
 }
  return lowest;

}
int  totalmarks(){
    int a=0;
 for(int i = 0; i<5; i++){
 
 a+=marks[i];
}
 return a;

}
float  average(){
 float s=float(marks[0]+marks[1]+marks[2]+marks[3]+marks[4])/5;
return s;

}
void displaystudentrecord()
{
 cout << left<< setw(15) << "Roll Number"<< setw(20) << "Name"<< setw(20) << "Department"<< setw(10) << "Marks" << endl;

 cout << "----------------------------------------------------------" << endl;

 for (int i = 0; i < 5; i++)
 {
 cout << left
<< setw(15) << rollnumber[i]
<< setw(20) << studentname[i]
<< setw(20) << department[i]
<< setw(10) << marks[i]
<< endl;
 }
}


void checkrecord() {

 int rolnum;
bool found = false;

 cout << "Find student record by entering roll number: ";
 cin >> rolnum;

 for (int i = 0; i < 5; i++) {

 if (rolnum == rollnumber[i]) {

 cout << "Student found in our record" << endl;
 cout << "Student name: " << studentname[i] << endl;
 cout << "Department: " << department[i] << endl;
 cout << "Marks: " << marks[i] << endl;
 found = true;
 break;
}
 }
 if (found == false) {
 cout << "Student not found." << endl;
 }
}
int main(){
addstudent();
 
 cout<<"==============STUDENT MANAGEMENT SYSTEM========"<<endl;
 cout<<"select a specific operation by entering its serial number"<<endl;

 cout<<"1.Display student"<<endl;
 cout<<"2.Total marks"<<endl;

 cout<<"3.Calculate average"<<endl;
 cout<<"4.Find highest marks"<<endl;
  cout<<"5.Find lowest marks"<<endl;
 cout<<"6.serch student "<<endl;
 cout<<"7.Exist /n";
bool running =true;
while(running){
 int choice;
 cout << "\nEnter your choice: ";
 cin >> choice;

 switch (choice)
 {


 case 1:
displaystudentrecord();
 break;

 case 2:
cout << "Total marks are: " << totalmarks() << endl;
break;

 case 3:
 cout << "Average marks are: " << average() << endl;
 break;

 case 4:
 cout << " topper roll : " << topper() << endl;
 break;

 case 5:
 cout << "Lowest marks are: " << lowestmarks() << endl;
 break;

case 6:
 checkrecord();
 break;

 case 7:
 cout << "Exit program \n";
 running =false;
break;

 default:
 cout << "Invalid choice.\n";
 }
}

cout<<"Thanks for visting STUDENT MANAGEMETN SYSTEM";
return 0;
}