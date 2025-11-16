#include <iostream>
#include <set>
#include <iterator>
#include <vector>
#include <list>
using namespace std;
//fonction de recherche un element dans set
bool Recherche(const set<int>& s, int valeur) {
    return s.find(valeur) != s.end();
}
bool Recherche2(set<int>::iterator debut,set<int>::iterator fin, int valeur){ // Recherche d'un element entre debut et fin
    for(set<int>::iterator itr=debut;itr!=fin;itr++){
        if(*itr==valeur)
            return true;
         else
           return false;
}
}
template <typename it,typename t>
bool RechercheTemplate(it debut,it fin,const t& valeur){
    for(it itr=debut;itr!=fin;itr++){
        if(*itr==valeur)
            return true;
         else
           return false;

}
}

int main(){
    int v,v2;
    set <int>s;
    for(int i=1;i<=100;i++){  //remplissage du set
        s.insert(i);
    }
    cout<<"donner une valeur:\n "<<endl;
    cin>>v;
    if (Recherche(s,v))
    cout<< "trouve\n";
    else
    cout<<"non trouve\n";

    cout<<"donner v2: \n"<<endl;
    cin>>v2;
    if (Recherche2(s.begin(), s.end(), v2))
        cout << "trouve\n";
    else
        cout << "non trouve\n";

    if (RechercheTemplate(s.begin(), s.end(), 50))
    cout << "trouve\n";
else
    cout << "non trouve\n";

    //exemple de vecteur string
    vector<string> noms = {"Ali", "Hajar", "Yassine", "Sara"};

if (RechercheTemplate(noms.begin(), noms.end(), "Hajar"))
    cout << "Trouve \n";
else
    cout << "Non trouve\n";
    // exemple de liste d'entiers
    list <int> nbrs={12,3,4,56,77};
    if(RechercheTemplate(nbrs.begin(),nbrs.end(),55))
    cout <<"trouve\n";
    else
    cout<<"non trouve\n";
    // exemple du tableau de float
    float T[]={5.5,4.9,9.8,3.3};
    int taille=4;
    if(RechercheTemplate(T,T+taille,3.3f))
       cout << "Trouve \n";
    else
       cout << "Non trouve\n";
    


return 0;

}