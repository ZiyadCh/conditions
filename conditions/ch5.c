#include <stdio.h>

int main(void)
{

  int year,o =0;
  printf("donner une annee:\n");
 while (o != 6) {
  scanf("%d",&year);
  printf("\n**************\n");
  printf("1-mois\n");
  printf("2-jours\n");
  printf("3-Heure\n");
  printf("4-minutes\n");
  printf("5-secondes\n");
  printf("6-quitter\n");

  printf("**************\n\n");

  scanf("%d",&o);
  switch (o) {
    case 1:
   printf("%d\n",year * 12); 
    break;
      case 2:
   printf("%d\n",year * 365); 
    break;
    case 3:
    printf("%d\n",year * 8760);
    break;
      case 4:
    printf("%d\n",year * 525600);
    break;
    case 5:
    printf("%d\n",year * 31536600);
          break;
      case 6:
        break;


  }
  } 


  return 0;
}
