#include <stdio.h>
#include <stdlib.h>

int main() {
 int num, x=1;
  printf("Enter a number: ");	
  scanf("%d", &num);
  for(int i = 1; i <= num; i++){
      x += i;
      }
      
      printf("%d", x);
  return 0;
}