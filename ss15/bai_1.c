#include <stdio.h>
int minus(int a , int b){
	int resultminus = a - b;
	return resultminus;
}
int milti(int a , int b){
	int resultmilti = a * b;
	return resultmilti;
}
int main(){
	int a, b;
	printf("Nhap vao hai so a va b :");
	scanf("%d %d",&a, &b);
	int resultminus =minus(a,b) ;
	printf("Hieu cua hai so la :%d\n",resultminus);
	int resultmilti =milti(a,b) ;
	printf("Tich cua hai so la :%d",resultmilti);
	
	return 0;

}

