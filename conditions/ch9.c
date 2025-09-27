#include <stdio.h>
#include <ctype.h>

int main()
{
  char n;
  scanf("%c",&n);
  
  if (isalpha(n)) {
    printf("est un alphabet\n");

    if (isupper(n)) {
      printf("est Majusclue\n");
    }
    else {
      printf("miniscule\n");
    }
  }
  else {
    printf("est un nombre");
  }


  return 0;
}
