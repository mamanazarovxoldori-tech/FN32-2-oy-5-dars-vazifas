#include <stdio.h>

int main() {
  int nums[3][4]={{4,5,32,12},{11,22,31,13},{26,76,24,41}};
    
  printf("Har bir qatordagi eng katta son:\n");
  for(int i=0; i<3; i++){
    int max = nums[i][0];
    for(int j=1; j<4; j++){
      if(nums[i][j] > max){
        max = nums[i][j];
      }
    }
    printf("%d-qator: %d\n", i+1, max);
  }

  return 0;
}