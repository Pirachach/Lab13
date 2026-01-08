#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}
    
void stat(const double Data [],int num,double Ans[]){
    double Mean = 0;
    double Sd = 0;
    double Geo =1.0;
    double Hmn =0;
    double Max = Data[0];
    double Min = Data[0];
    
    for(int i =0;i <num;i++){
      Mean += Data[i];
      Sd += Data[i]*Data[i];
      Geo *= Data[i];
      Hmn += 1.0 / Data[i];
     
     if (Data[i]>Max) Max =Data[i];
     if (Data[i]<Min) Min =Data[i];
    }
    Ans[0] = Mean / num;
    Ans[1] = sqrt((Sd / num) - (Ans[0] * Ans[0]));
    Ans[2] = pow(Geo, 1.0 / num);                  
    Ans[3] = num / Hmn;                       
    Ans[4] = Max;                                 
    Ans[5] = Min;
    
    
}
