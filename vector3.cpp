/*#include<iostream>
#include<vector>
using namespace std;
int main(){
       vector <pair<char,int>>v;
       for (int i=0; i<256; i++){
        v.push_back(make_pair((char)i,i));
       }
       for(int i=0; i<256; i++){
        cout<<v[i].first<<"\t"<<v[i].second<<endl;
       }


    return 0;
    }
*/

// queue question basic lavel 

/*#include<iostream>
#include<queue>
using namespace std; 
int main (){
queue <int >q;

q.push(10);
q.push(41);
q.push(12);
q.push(15);
q.push(18);

cout<<q.front()<<endl;
cout<<q.back()<<endl;

while(!q.empty()){
   
cout<<q.front()<<endl;
q.pop();
}
return 0 ;

}*



