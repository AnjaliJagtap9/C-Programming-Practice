#include<stdio.h>
int main(){
int arr[]={1,3,4,5,6};
int n=6;
int sum=0;
int expected_sum=(n*(n+1))/2;
for(int i=0;i<n-1;i++){
    sum+=arr[i];
}
int missing_num=expected_sum-sum;
printf("The missing number is: %d", missing_num);
       return 0;
}
