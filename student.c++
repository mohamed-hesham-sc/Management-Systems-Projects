#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

struct student
{
    string name;
    int id;
};

vector<student> students;

void addstudent(){

    student s;

    cout<<"enter student name: ";
    cin>>s.name;

    cout<<endl;

    cout<<"enter student id: ";
    cin>>s.id;

    students.push_back(s);
    cout<<"student added successfully\n";
}

void viewStudent(){
for (int i = 0; i < students.size(); i++)
{
    cout<<"name: "<<students[i].name<<endl;
    cout<<"id: "<<students[i].id<<endl;
    cout<<"_________________________\n";
}
}


void searchStudent(){

    int searchID;

    cout<<"enter ID";
    cin>>searchID;

    for (int i = 0; i < students.size(); i++)
    {
        if (searchID == students[i].id)
        {
            cout<<"student found: \n";
            cout<<students[i].name<<endl;

            return;
        }
        
    }
    cout<<"student not found\n";
}


int main(){

int choice ;
while (true)
{
    cout<<"1.add student \n";
    cout<<"2.view student \n";
    cout<<"3.search student \n";

    cin>>choice;

    if (choice==1)
{
    addstudent(); 
}else if (choice==2)
{
    viewStudent();
}else if (choice==3)
{
    searchStudent();

}
}






}