#include<stdio.h>
  
int main(){
  float principal,rate,time,simple_interest;

  printf("enter the principal amount:")
  scanf("%f",&principal);

  printf("enter rate of interest(per annum):");
  scanf("%f",&rate);
  
  printf("enter time (in years):");
  scanf("%f",&time);

  simple_interest=(principal*time*rate)/100;

  printf("Simple Interest: %.2f\n",simple_interest);
  
  return 0;

}

