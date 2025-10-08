#include<iostream>
using namespace std;
class btech{
    public:
    int roll;
    float cgpa;
    char section;
    void putData(int r,float c, char s){
        roll=r;
        cgpa=c;
        section=s;
    }
    void getData(){
        cout<<"Roll:"<<roll<<"\ncgpa:"<<cgpa<<"\nsection:"<<section<<endl;
    }
    };

int main(){
    btech rohit;   //non dynamic obj
    btech *aman=new btech;   //dynamic obj

    // aman->roll=77;
    // aman->cgpa=8.9;
    // aman->section='f';
    aman->putData(77,8.96,'f');
    aman->getData();

    // cout<<"roll:"<<aman->roll <<endl;
    // cout<<"cgpa:"<<aman->cgpa<<endl;
    // cout<<"section:"<<aman->section<<endl;

    return 0;

}