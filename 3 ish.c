#include <stdio.h>

int main() {
  int nums[4][4]={{4,5,32,43},{11,22,31,92},{26,76,24,87},{41,17,29,23}};
    int soni=0;
  printf("5 ga bo'linadigan sonlar:\n");
  for(int i=0; i<4; i++){
    int max = nums[i][0];
    for(int j=1; j<3; j++){
      if(nums[i][j] < max){
       printf("%d ",nums[i][j]);
       soni++;
      }
    }
    printf("%d-qator: %d\n", i+1, soni);
  }

  return 0;
}