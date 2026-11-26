#include <stdio.h>

int main() {
  int nums[4][4]={{0,5,0,12},{11,0,31,0},{0,-76,24,-41},{7,0,0,3}};

  for(int i=0; i<4; i++){
    for(int j=0; j<4; j++){
      if(nums[i][j] == 0){
        nums[i][j] = 1;
      }
    }
  }

  printf("Yangi massiv:\n");
  for(int i=0; i<4; i++){
    for(int j=0; j<4; j++){
      printf("%d\t", nums[i][j]);
    }
    printf("\n");
  }

  return 0;
}