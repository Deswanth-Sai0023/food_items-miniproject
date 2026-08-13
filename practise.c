#include <stdio.h>
#include <string.h>

int main(){
int amount , total ,q;
char item , p ;
printf("enter an item(pizza -p ,burger - b ,sandwitch -s) = ");
scanf("%s",&item);
switch(item){
   case 'p':
   amount = 40;
   printf("the price of each pizza is %d\n",amount);
   printf("enter the quantity you want : ");
   scanf("%d",&q);
 
   break;

   case 'b':
   amount = 20;
   printf("the price of each burger is %d\n",amount);
   printf("enter the quantity you want : ");
   scanf("%d",&q);
   break;

   case 's':
   amount = 40;
   printf("the price of each sandwitch is %d\n",amount);
   printf("enter the quantity you want : ");
   scanf("%d",&q);

}
total = amount*q;
printf("the total amount is %d\n",total);
}

