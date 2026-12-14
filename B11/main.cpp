#include<iostream>
#include<cstring>

using namespace std;

void run_cau1(){
   struct Time{
       int hh, pp, ss;
   };
  Time Arr[3] = {{3,25,19},{11,9,34},{20,30,5}};
  Time *a = &Arr[0];
  cout<<(a+0)->hh<<(a+1)->pp<<(a+2)->ss; 
}

// cau 2
struct PS_cau2{
    int ts; int ms;
};
void cau2(PS_cau2 a, PS_cau2 b){
    PS_cau2 x;
    x.ms=a.ms*b.ms;
    x.ts=a.ts*b.ts;
    cout<<x.ts<<"/"<<x.ms;
}

void run_cau2(){
    PS_cau2 arr[5]={{1,2},{2,3},{3,4},{4,5},{5,6}};
    PS_cau2 *p = new PS_cau2{3,5};
    PS_cau2 *parr= &arr[4];

    cau2(*p, *parr);
}

struct Person{
    char name[100];
    Person* mother;
    Person* father;

    Person* ancestor;
};

Person Input01(char s[100]){
    Person x;
    strcpy(x.name, s);
    x.mother=NULL;
    x.father=NULL;

    x.ancestor=NULL;
    return x;
}
Person* Input02(char s[100]){
    Person* x = new Person();
    strcpy(x->name, s);
    x->mother=NULL;
    x->father=NULL;
    return x;
}
void run_cau3(){
    Person a=Input01("Nam");
    Person *b=Input02("Thu");

    a.mother=b;
    puts(a.mother->name);
}

void run_cau4(){
    Person a=Input01("Hoang");
    Person *b=Input02("Duong");
    a.father=b;
    puts(a.father->name);
}

void run_cau5(){
    Person a=Input01("Dung");
    Person *b=Input02("Duong");
    Person *c=Input02("Danh");
    a.father=c;
    a.mother=b;
    puts(a.father->name);
}

void run_cau6(){
    Person a=Input01("Dung");
    Person *b=Input02("Duong");
    Person *c=Input02("Danh");
    a.father=c;
    a.mother=b;
    puts(a.mother->name);
}
void run_cau7(){
    Person a=Input01("Dung");
    Person *b=Input02("Duong");
    Person *c=Input02("Danh");
    b->father=c;
    a.mother=b;
    puts(a.mother->father->name);
}

Person* Find_ancestor_8(char s[]){
    char name[100];
    int i=0;
    while(s[i]!=' '){
        name[i]=s[i];
        i++;
    }
    Person* x = new Person();
    strcpy(x->name, name);
    x->ancestor=NULL;
    return x;
}

Person* Find_ancestor_9(char s[]){
    char name[100];
    int i=0;
    while(s[i]!='_'){
        name[i]=s[i];
        i++;
    }
    Person* x = new Person();
    strcpy(x->name, name);
    x->ancestor=NULL;
    return x;
}

Person* Find_ancestor_10(char s[]){
    char name[100];
    int i=strlen(s)-1;
    int dem=0;
    
    while(s[i]!=' '){
        name[dem]=s[i];
        dem++;
        i--;
    }
    Person* x = new Person();
    strcpy(x->name, name);
    x->ancestor=NULL;
    return x;
}

Person* Find_ancestor_11(char s[]){
    char name[100];
    int i=strlen(s)-1;
    int dem=0;
    
    while(s[i]!='_'){
        name[dem]=s[i];
        dem++;
        i--;
    }
    Person* x = new Person();
    strcpy(x->name, name);
    x->ancestor=NULL;
    return x;
}

void run_cau8(){
    Person a=Input01("Nguyen Nam An");
    Person *b=Find_ancestor_8(a.name);
    puts(b->name);
}

void run_cau9(){
    Person a=Input01("Duong_Nguyen_Hoang");
    Person *b=Find_ancestor_9(a.name);
    puts(b->name);
}

void run_cau10(){
    Person a=Input01("abcde 12345");
    Person *b=Find_ancestor_10(a.name);
    puts(b->name);
}

void run_cau11(){
    Person a=Input01("12345_abcde");
    Person *b=Find_ancestor_11(a.name);
    puts(b->name);
}

struct Time_12{
    int hh, pp, ss;
};

void run_cau12(){
    Time_12 Arr[3] = {{3,25,19},{11,9,34},{20,30,5}};
    Time_12* a=&Arr[2];
    cout<<(a-2)->hh<<(a-0)->pp<<(a-1)->ss;
}

Person* Find_ancestor_13(char s[]){
    char name[100];
    int i=0;
    while(s[i]!=' '){
        name[i]=s[i];
        i++;
    }
    Person* x = new Person();
    strcpy(x->name, name);
    x->ancestor=NULL;
    return x;
}

void run_cau13(){
    Person a=Input01("Duong_Nguyen Hoang");
    Person *b=Find_ancestor_13(a.name);
    puts(b->name);
}

struct Time_14{
    int hh, pp, ss;
};

void run_cau14(){
    Time_14 Arr[3] = {{3,25,19},{11,9,34},{20,30,5}};
    Time_14* a=&Arr[0];
    cout<<(a+2)->hh<<(a+0)->pp<<(a+1)->ss;
}

struct Time_15{
    int hh, pp, ss;
};

void run_cau15(){
    Time_15 Arr[3] = {{3,25,19},{11,9,34},{20,30,5}};
    Time_15* a=&Arr[1];
    cout<<(a+0)->hh<<(a+1)->pp<<(a-1)->ss;
}

struct Time_16{
    int hh, pp, ss;
};

void run_cau16(){
    Time_16 Arr[3] = {{3,25,19},{11,9,34},{20,30,5}};
    Time_16* a=&Arr[2];
    cout<<(a+0)->hh<<(a-2)->pp<<(a-1)->ss;
}

struct PS_cau17{
    int ts; int ms;
};
void cau17(PS_cau17 a, PS_cau17 b){
    PS_cau17 x;
    x.ms=a.ms*b.ms;
    x.ts=a.ts*b.ts;
    cout<<x.ts<<"/"<<x.ms;
}
void run_cau17(){
    PS_cau17 arr[5]={{1,2},{2,3},{3,4},{4,5},{5,6}};
    PS_cau17 *p = new PS_cau17{3,5};
    PS_cau17 *parr= &arr[1];
    cau17(*p, *parr);
}

void run_cau18(){
    PS_cau17 arr[5]={{1,2},{2,3},{3,4},{4,5},{5,6}};
    PS_cau17 *p = new PS_cau17{3,5};
    PS_cau17 *parr= &arr[0];
    cau17(*p, *parr);
}

void run_cau19(){
    PS_cau17 arr[5]={{1,2},{2,3},{3,4},{4,5},{5,6}};
    PS_cau17 *p = new PS_cau17{3,5};
    PS_cau17 *parr= &arr[2];
    cau17(*p, *parr);
}

void run_cau20(){
    PS_cau17 arr[5]={{1,2},{2,3},{3,4},{4,5},{5,6}};
    PS_cau17 *p = new PS_cau17{3,5};
    PS_cau17 *parr= &arr[3];
    cau17(*p, *parr);
}

int main(){
    run_cau1();cout<<endl;
    run_cau2();cout<<endl;
    run_cau3();cout<<endl;
    run_cau4();cout<<endl;
    run_cau5();cout<<endl;
    run_cau6();cout<<endl;
    run_cau7();cout<<endl;
    run_cau8();cout<<endl;
    run_cau9();cout<<endl;
    run_cau10();cout<<endl;
    run_cau11();cout<<endl;
    run_cau12();cout<<endl;
    run_cau13();cout<<endl;
    run_cau14();cout<<endl;
    run_cau15();cout<<endl;
    run_cau16();cout<<endl;
    run_cau17();cout<<endl;
    run_cau18();cout<<endl;
    run_cau19();cout<<endl;
    run_cau20();cout<<endl;
    return 0;
}