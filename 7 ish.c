#include <stdio.h>

int main() {
  int nums[4][4]={{4,-5,32,-12},{-11,22,31,13},{-26,-76,24,-41},{8,15,-3,60}};

  int max = nums[0][0];
  int min = nums[0][0];

  for(int i=0; i<4; i++){
    for(int j=0; j<4; j++){
      if(nums[i][j] > max){
        max = nums[i][j];
      }
      if(nums[i][j] < min){
        min = nums[i][j];
      }
    }
  }

  printf("Eng katta: %d\n", max);
  printf("Eng kichik: %d\n", min);
  printf("Ayirma: %d\n", max - min);

  return 0;
}