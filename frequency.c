#include<stdio.h>
int main(){
    int arr[]={1,2,3,2,4,1,2};
    int n=7;
    int visited[7]={0};
    for(int i=0;i<n;i++){
        if(visited[i]==1){
            continue;
        }
        int count=1;
        for(int j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                visited[j]=1;
                count++;
            }
        }
        printf("%d occurs %d times\n",arr[i],count);
    }
    return 0;
}
