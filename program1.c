#include<stdio.h>
int main(){
     //print floyd's pattern
    int n=4,num=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            printf("%d ",num);
            num++;
        }
        printf("\n");
    }
    return 0;
}