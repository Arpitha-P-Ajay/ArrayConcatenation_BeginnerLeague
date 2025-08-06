#include<stdio.h>
int main(){
  int n;
  printf("Enter the size of array 1: ");
  scanf("%d",&n);

  int arr1[n];
  printf("Enter the elements in array 1 ");
  for (int i=0; i<n; i++){
    scanf("%d",&arr1[i]);
  }
  int m;
  printf("Enter the size of array 2: ");
  scanf("%d",&m);

  int arr2[m];
  printf("Enter the elements in array 1 ");
  for (int i=0; i<m; i++){
    scanf("%d",&arr2[i]);
  }

  int total= m+n;
  int concatarr[total];
  for (int i = 0; i < n; i++) {
        concatarr[i] = arr1[i];
    }
    for (int i = 0; i < m; i++) {
       concatarr[n + i] = arr2[i];
    }
    printf("\nConcatenated Array: ");
    for (int i = 0; i < total; i++) {
        printf("%d ", concatarr[i]);
    }
    printf("\n");
  return 0;
}