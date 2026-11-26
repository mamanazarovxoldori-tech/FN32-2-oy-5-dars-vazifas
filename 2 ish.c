#include <stdio.h>

int main() {
  int nums[4][3]={{4,5,32,},{11,22,31,},{26,76,24,},{41,17,29}};
    
  printf("Har bir qatordagi eng kichik son:\n");
  for(int i=0; i<4; i++){
    int max = nums[i][0];
    for(int j=1; j<3; j++){
      if(nums[i][j] < max){
        max = nums[i][j];
      }
    }
    printf("%d-qator: %d\n", i+1, max);
  }

  return 0;
}