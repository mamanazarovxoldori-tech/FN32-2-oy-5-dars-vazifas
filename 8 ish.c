#include <stdio.h>

int main() {
  int nums[3][3]={{4,-5,32},{-11,22,31},{-26,-76,24}};

  int maxSum = 0;
  int maxQator = 0;

  for(int i=0; i<3; i++){
    int sum = 0;
    for(int j=0; j<3; j++){
      sum += nums[i][j];
    }
    printf("%d-qator yig'indisi: %d\n", i+1, sum);

    if(i == 0 || sum > maxSum){
      maxSum = sum;
      maxQator = i + 1;
    }
  }

  printf("Eng katta yig'indi %d-qatorda: %d\n", maxQator, maxSum);

  return 0;
}