#include <stdio.h>

int main() {
  int nums[3][4]={{1,2,3,4},{5,6,7,8},{9,10,11,12}};

  printf("Teskari tartibda:\n");
  for(int i=0; i<3; i++){
    for(int j=3; j>=0; j--){
      printf("%d\t", nums[i][j]);
    }
    printf("\n");
  }

  return 0;
}