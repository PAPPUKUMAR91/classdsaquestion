//function overloding
// #include <iostream>
// using namespace std;

// int sum(int a, int b) {
//     return a + b;
// }

// double sum(double a, double b) {
//     return a + b;
// }

// int main() {
//     cout << sum(2, 3) << endl;      // 5
//     cout << sum(2.5, 2.5) << endl;  // 5
//     return 0;
// }


// }

//   #include<iostream>
//   using namespace std;
//   int main(){

// }


//opps concept


//Simple Constructor Kya Hota Hai?Simple constructor, yaani default constructor, ek aisa function hota hai jo class ke object banate hi automatically call ho jaata hai. Iska kaam hota hai object ke andar ki values ko initialize karna.


#include<iostream>
using namespace std;
 class Btech{
    public:
    int roll;
    float cgpa;
    char section;
    string branch;
    int age;

    Btech(){    // defult constructer
        section= 'f';
        branch='aiml';
        age='20';

    
  }

};
int main(){
    Btech pappu,rohit ;
cout<<"detais of pappu:"<<endl;
cout<<pappu.branch<<endl;
cout<<pappu.section<<endl;
cout<<pappu.age<<endl;

return 0;

}
// above all code of  constructer and cunsturcter overlosding 



//Asympototic notation-  It is used to describe to run time required to of an alogorithms  in terms of in[ut size
// or  Asymptotic notation is a mathematical tool used to describe the time or space complexity of an algorithm as the input size n approaches infinity. It helps compare algorithms based on their growth rates, not exact runtimes.

//




