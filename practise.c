#include <stdio.h>
#include <string.h>



int main(){
   int amount , total =0,q,item;

// ========== FOOD MENU ==========
// 1. Pizza       ₹40
// 2. Burger      ₹20
// 3. Sandwich    ₹40
// 4. French Fries ₹30
// 5. Coke        ₹20
// 6. Exit
// ===============================

printf("========== FOOD MENU ==========\n");
printf("1. Pizza\t₹40\n2. Burger\t₹20\n3. Sandwitch\t₹40\n4. French fries\t₹30\n5. Coke     \t₹20\n6. Exit\n==============================\n" );


while(1){
   int r =0,q;
   
   printf("please, select an option😊 = ");
   scanf("%d",&item);
   if(item>6 || item<1){
      printf("invalid option , can you please select an valid one \n");
      continue;
   }
   else if(item == 1){
      amount = 40;
      printf("The price of an pizza is 40₹\n");
       while(1){
   printf("enter the quantity: \t");
   scanf("%d",&q);
      if(q==0 || q<0){
         printf("quantity must be positive\n");
         continue;
      }
      else{
         break;
      }
   }
      total =total+ amount*q;
      continue;
   }
    else if(item == 2){
      amount = 20;
      printf("The Price of Burger is 20₹\n");
      while(1){
   printf("enter the quantity: \t");
   scanf("%d",&q);
      if(q==0 || q<0){
         printf("quantity must be positive\n");
         continue;
      }
      else{
         break;
      }
   }
      total =total+ amount*q;
      continue;
   
   }
    else if(item == 3){
      amount = 40;
      printf("The price of an Sandwitch is 40₹\n");
       while(1){
   printf("enter the quantity: \t");
   scanf("%d",&q);
      if(q==0 || q<0){
         printf("quantity must be positive\n");
         continue;
      }
      else{
         break;
      }
   }
      total =total+ amount*q;
     
      continue;
   }
    else if(item == 4){
      amount = 30;
      printf("The price of an French Fries is 30₹\n");
       while(1){
   printf("enter the quantity: \t");
   scanf("%d",&q);
      if(q==0 || q<0){
         printf("quantity must be positive\n");
         continue;
      }
      else{
         break;
      }
   }
  
      
      
      total =total+ amount*q;
      continue;
   }
    else if(item == 5){
      amount = 20;
      printf("The price of an Coke is 20₹\n");
       while(1){
   printf("enter the quantity: \t");
   scanf("%d",&q);
      if(q==0 || q<0){
         printf("quantity must be positive\n");
         continue;
      }
      else{
         break;
      }
   }
      total =total+ amount*q;
      continue;
   }
   
    else if(item == 6){
      amount = 40;
      printf("thanks for your visit sir \n");
      break;
   }


}
printf("===========BILL===========\n");
printf("SubTotal:\t%d₹\n",total);
int tax =0;
   if(total<500){
   
   tax =tax+ total *5/100;
printf("TAX(5%%):\t\t%d₹\n",tax);
}
   else if(total<=500){
      tax = tax + total*12/100;
      printf("TAX(12%%):\t%d₹\n",tax);
   }
   else{
      tax = tax + total*18/100;
      printf("TAX(18%%):\t%d₹\n",tax);
   }

int discount;
if(total<100){
   discount = total*10/100;
   printf("DISCOUNT(10%%):\t%d₹\n",discount);
}
else if(total>100){
   discount = total*15/100;
   printf("DISCOUNT(15%%):\t%d₹\n",discount);
}
printf("-------------------------\n");
int toal;
toal = total+tax-discount;
printf("TOTAL:\t\t%d₹\n",toal);
printf("-------------------------\n");
printf("Thank you for ordering!\n");
printf("==========================\n");


}
