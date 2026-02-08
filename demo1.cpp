#include<iostream>
#include<string>
using namespace std;
struct student{
       string id;
       string name;
       int chinese;
       int math;
       int english;
       int sum;
       double avg;
};
int main(){
  student info[50];
  cout<<"请分别录第"<<i+1<<"个学生的学号，姓名，语文成绩，数学成绩，英语成绩。"<<endl;
  int n=0;
  for(int i=0;i<50;i++){
      cin>>info[i].id;
      if(info[i].id=="-1"){
       break;}
    cin>>info[i].name>>info[i].chinese>>info.[i].math>>info.english;
    info[i].sum=info[i].chinese+info.[i].math+info.english;
    info[i].avg=info[i].sum/3.0;
    n++:
  }
        for(int i=0;i<n-1;i++){
            for(int j=0;j<n-i-1;j++){
              if(info[j].sum<info[j+1].sum){
                student temp=info[j];
                info[j]=info[j+1];
                info[j+1]=temp;
              }
            }
        }
  cout<<endl<<" --------- 按总分从高到低排序后 ----------"<<endl;
  cout<<"学号\t姓名\t语文\t数学\t英语\t总分\t平均分"<<endl;
       for(int i=0;i<n;i++){
         cout<<info[i].id<<"\t"<<info[i].name<<"\t"<<info[i].chinese.<<"\t"<<info[i].math<<"\t"<<info[i].english<<"\t"<<info[i].sum<<"\t"<<info[i].avg<<endl;
       }
  return 0;
}



