#include<stdio.h>
int main (){
    int arr[10],n,i,item,pos;

    printf("Enter array size:");
    scanf("%d",&n);

    printf("Enter array element:");
    for(i = 0 ; i < n ;i++ ){
    scanf("%d",&arr[i]);
    }
    printf("Enter element to insert:\n");
    scanf("%d",&item);


printf("Enter the position:");
scanf("%d",&pos);

for(i = n ; i >= pos ;i++){
    arr[i] = arr[i -1];
    arr[pos-1] = item;
}
n++;

printf("array after insertion:\n");
for ( i = 0; i < n ; i++)
{
    printf("%d",arr[i]);
}
return 0;

}