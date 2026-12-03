#include <iostream>
#include <fstream>
#include <math.h>
using namespace std;

int nwd(int a, int b)
{
    int wyn=1,mniej,wie;
    if(a<b){
        mniej=a;
        wie=b;}
    else{
        mniej=b;
        wie=a;}
    if(mniej==0)
        return wie;
    if(a==b)
        return a;

    for(int dziel=1;dziel<=mniej;dziel++)
    {
        if(b%dziel==0&&a%dziel==0)
            wyn=dziel;
    }

    return wyn;
}

int main()
{
    fstream wejscie("dron.txt");
    int a,b,licz=0;
    for(int i=0;i<100;i++)
    {
        wejscie>>a>>b;
        if(nwd(abs(a),abs(b))>1){
            licz++;}

    }
    cout<<licz;
}
