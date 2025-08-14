#include <stdio.h>
#include <stdlib.h>
//#include <assert.h>

/* Funktion swap wie in der Vorlesung */
void swap (int* a, int* b)
{
  int tmp = *a;
  *a = *b;
  *b = tmp;
}

/* Sorts an array of int in ascending order
    in two loops:
      compares arr[i] and arr[i+1], swaps them if a[i+1]>a[i]
  \forall i j, (i \in {0,1,2,...,6553} && j \in {0,1,2,...,6553} && 0 <= i < j < n) -> a[i] <= a[j]
 */
int g(int *arr, int n) {

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if(arr[i] < arr[j]) {
        swap(&arr[i], &arr[j]);
      }
    }
  }
/*   for(int i = 0; i < n; i++) {
       assert(arr[i]<=arr[i+1]) ;
} */
}

int main(){
int arr[] = {1,3,2};
int n = 3;

// print array
printf("after g \n");
g(arr, n);
for(int i = 0; i < n; i++) {
        printf("%d \n", arr[i]); 
} 

return 0;
}
