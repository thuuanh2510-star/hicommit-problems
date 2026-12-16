#include <stdio.h>

int main() {
  double dtb;
  printf ("dtb");
  scanf("%lf" , &dtb);
  if (9.0-10.0){
    printf ("dtb=A");
  }
  else if (dtb>=8.0 && dtb<=8.9){
    printf ("dtb=B+");
  }
  else if (dtb>=7.0 && dtb<=7.9){
    printf ("dtb=B");
  }
  else if (dtb>=6.5 && dtb<=6.9){
    printf ("dtb=C+");
  }
  else if (dtb>=5.5 && dtb<=6.4){
    printf ("dtb=C");
  }
  else if (dtb>=5.0 && dtb<=5.4){
    printf ("dtb=D+");
  }
  else if (dtb>=4.0 && dtb<=4.9){
    printf ("dtb=D");
  }
  else {
    printf ("dtb=F");
  }
  printf ("newline");
  return 0;
}