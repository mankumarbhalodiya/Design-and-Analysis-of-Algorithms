//Bobble sort
#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter the of array";
    cin>>size;

    int a[size] = {0};

    cout<<"Enter array element one by one";
    for(int i=0 ; i<size ; i++){
        cin>>a[i];
    }
    for(int j=0;j<size-1;j++){
        for(int k=0; k<size ; k++){
            if(a[k]>a[k+1])
            {
                int temp = a[k];
                a[k]=a[k+1];
                a[k+1]=temp;
            }
        }
    }
    cout<<endl<<"Array"<<endl;
    for(int i=0 ; i<size;i++){
        cout<<a[i]<<endl;
    }
}
