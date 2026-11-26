#include <stdio.h>

int main() {
  int nums[3][4]={{4,-5,32,-12},{-11,22,31,13},{-26,-76,24,-41}};

  printf("Har bir qatordagi musbat sonlar soni:\n");
  for(int i=0; i<3; i++){
    int soni = 0;
    for(int j=0; j<4; j++){
      if(nums[i][j] > 0){
        soni++;
      }
    }
    printf("%d-qator: %d ta\n", i+1, soni);
  }

  return 0;
}