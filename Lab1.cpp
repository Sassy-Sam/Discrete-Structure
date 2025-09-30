/*WAP to implement basic set operations: union,
intersection & difference*/

#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    int i, j, k, p, ch, n1, n2, set1[10], set2[10], set3[20], flag;
    cout<<"Enter the size of set1: ";
    cin>>n1;
    cout<<"\nEnter elements of set1: ";
    for(i=0; i<n1; i++){
        cin>>set1[i];
    }
 
    cout<<"Enter the size of set2: ";
    cin>>n2;
    cout<<"\nEnter elements of set2: ";
    for(i=0; i<n2; i++){
        cin>>set2[i];
    }
    
    while(1){
        cout<<"\nPress 1 for union:\nPress 2 for intersection:\nPress 3 for difference:\nEnter your choice: ";
        cin>>ch;
        switch(ch){
            case 1:
                cout<<"\nThe union is:\n";
                k=0;
                for(i=0; i<n1; i++){
                    set3[k]=set1[i];
                    k++;
                }
                for(i=0; i<n2; i++){
                    flag=1;
                    for(j=0;j<n1;j++){
                        if(set2[i]==set1[j]){
                            flag=0;
                            break;
                        }
                    }
                    if(flag==1){
                        set3[k]=set2[i];
                        k++;
                    }
                }
                p=k;
                for(k=0; k<p; k++){
                    cout<<set3[k]<<setw(5);
                }
                break;
            case 2:
                cout<<"\nThe intersection is:\n";
                k=0;
                for(i=0; i<n2; i++){
                    flag=1;
                    for(j=0; j<n1; j++){
                        if (set2[i]==set1[j]){
                            flag=0;
                            break;
                        }
                    }
                    if(flag==0){
                        set3[k]=set2[i];
                        k++;
                    }
                }
                p=k;
                for(k=0;k<p;k++){
                    cout<<set3[k]<<setw(5);
                }
                break;
            case 3:
                cout<<"\nThe difference is:\n";
                k=0;
                for(i=0; i<n1; i++){
                    flag=1;
                    for(j=0; j<n2; j++){
                        if(set1[i]==set2[j]){
                            flag=0;
                            break;
                        }
                    }
                    if(flag==1){
                        set3[k]=set1[i];
                        k++;
                    }
                }
                p=k;
                for (k=0; k<p; k++){
                    cout<<set3[k]<<setw(5);
                }
                break;
                default:
                cout<<"Invalid choice: ";
        }
    }
    cout<<"\nSamya Shrestha\tLab: 1\t";
        return 0;
}