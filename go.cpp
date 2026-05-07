#include<stdio.h>
#include<stdlib.h>
#include<string.h>


struct maytinh{
    char ma[20];
    char ten[20];
    char seri[20];
    float giatien[20];

};


void nhap(int n, maytinh *p){
    for ( int i = 1; i <= n ; i++ ){
        fflush(stdin);
        printf("nhap thong tin may thu %d \n", i);
        printf("nhap ma:");
        gets((p+i)->ma);
        printf("nhap ten:");
        gets((p+i)->ten);
        printf("nhap seri:");
        gets((p+i)->seri);
        printf("nhap gia tien:");
        scanf("%.2f",&(p+i)->giatien);


    }

    

}

void in(int n, maytinh *p){
    printf("\n%-15% % -15% %-15% % -15% \n ","MA","TEN","SERI","GIATIEN");
     for ( int i = 0; i < n ; i++ ){
        printf("%-15s % % -15% %-15% % -15% \n ", (p+i)->ma,(p+i)->ten,(p+i)->seri,(p+i)->giatien);
    }

}

int main()
{
    int n;
    printf("nhap n = ");scanf("%d",&n);
    maytinh *p;
    p = (maytinh*)malloc(n*sizeof(maytinh));
    nhap(n,p);
    printf("mang vua nhap la:\n");
    in(n,p);
    
}