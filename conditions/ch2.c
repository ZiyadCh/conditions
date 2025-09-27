#include <stdio.h>

int main(void)
{
  char n[5];
  scanf("%s",n);
  if (n[1] == NULL) {
    printf("C'est un voyelle");
  }
  else {
    printf("C'est un nom");
  }
  return 0;
}
