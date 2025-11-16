#include<iostream>
using namespace std;
template <class T>
T carre(T v){
    return v*v;

}
int main(){
int a;
cout<< "donner une valeur:"<<endl;
cin>>a;
cout<< "le caree de a est: \n"<<carre(a)<<endl;
return 0;
}