#include <stdio.h>

int main() {
  int nums[4][4]={{4,5,32,5},{11,22,5,13},{26,76,24,41},{5,15,3,60}};
  int son;

  printf("Son kiriting: ");
  scanf("%d", &son);

  int soni = 0;
  for(int i=0; i<4; i++){
    for(int j=0; j<4; j++){
      if(nums[i][j] == son){
        soni++;
      }
    }
  }

  printf("%d soni massivda %d marta uchradi\n", son, soni);

  return 0;
}