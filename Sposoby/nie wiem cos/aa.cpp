#include <bits/stdc++.h>
using namespace std;

string Przelicz(int l, int sys,int newSys){
    string liczba = to_string(l);
    int nowa = 0;

    for(char &c : liczba){
        int n = (c - '0');
        nowa = nowa * sys + n;
    }

    if(newSys == 10) return to_string(nowa);

    string jajo;
    while(nowa > 0){
        int reszta = nowa % newSys;
        jajo.push_back(reszta + '0');
        nowa /= newSys;
    }

    reverse(jajo.begin(), jajo.end());

    return jajo;
}

int main(){

    int mikot = 1467823;

    cout<<Przelicz(mikot, 9, 5);

}