#include <iostream>
#include <fstream>
#include <math.h>
using namespace std;


int main()
{
    fstream wejscie("dron.txt");
    int x,y,px=0,py=0,tp[100][2],licz=0;
    for(int i=0;i<100;i++)
    {
        wejscie>>x>>y;
        px+=x;
        py+=y;
        tp[i][0]=px;
        tp[i][1]=py;
        if((px>0&&px<5000)&&(py>0&&py<5000)){
            licz++;}

    }
    cout<<"a) "<<licz<<endl;
    for(int i=0;i<99;i++)
    {
        for(int j=i+1;j<100;j++)
        {
            for(int k=0;k<100;k++)
            {
                if(k==j||k==i)
                    continue;
                if(((tp[i][0]+tp[j][0])/2==tp[k][0])&&((tp[i][1]+tp[j][1])/2==tp[k][1]))
                {
                    cout<<"b) ("<<tp[i][0]<<", "<<tp[i][1]<<") ("<<tp[k][0]<<", "<<tp[k][1]<<") ("<<tp[j][0]<<", "<<tp[k][1]<<")";
                }
            }
        }
    }



}
