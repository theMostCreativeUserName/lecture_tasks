//#include <stdio.h>

/*@
  requires 0 <= n;
  requires n <= 2147483647;
  requires \valid(fizz+(0..n));
  requires \valid(buzz+(0..n));
  requires \valid(fizzbuzz+(0..n));
  assigns \nothing;

*/
void fizzBuzz(int n, int* fizz, int* buzz, int* fizzbuzz){

/*@
    loop invariant 0 <= i <= n;
    loop invariant \forall int m; 0 <= m <= n && m%5 == 0 && m%3 != 0 ==> (fizz[m]==0 && buzz[m]==1 && fizzbuzz[m]==0);
    loop invariant \forall int l; 0 <= l <= n && l%3 == 0 && l%5 != 0 ==> (fizz[l]==1 && buzz[l]==0 && fizzbuzz[l]==0);
    loop invariant \forall int k; 0 <= k <= n && k%5 == 0 && k%3 == 0 ==> (fizz[k]==0 && buzz[k]==0 && fizzbuzz[k]==1);
    loop invariant \forall int j; 0 <= j <= n && j%5 != 0 && j%3 != 0 ==> (fizz[j]==0 && buzz[j]==0 && fizzbuzz[j]==0);

    loop assigns i, fizz, buzz, fizzbuzz;
    loop variant n;

*/
    for (int i = 0; i <= n; i++)
    {
        if(i%3 == 0){
            if(i%5 == 0){
                fizzbuzz[i] = 1;
                fizz[i] = 0;
                buzz[i] = 0;
            }else{
                fizzbuzz[i] = 0;
                fizz[i] = 1;
                buzz[i] = 0;
            }
        }else if (i%5==0){
            fizzbuzz[i] = 0;
            fizz[i] = 0;
            buzz[i] = 1;
        }else {
            fizzbuzz[i] = 0;
            fizz[i] = 0;
            buzz[i] = 0;
        } 
    }
}
//int main(int argc, char const *argv[])
//{
//    int fizz[15];
//    int buzz[15];
//    int fizzbuzz[15];
//    fizzBuzz(3, fizz, buzz,fizzbuzz);
//    for (int i = 0; i <= 3; i++)
//    {
//        printf("f: %d, b: %d, fb: %d \n", fizz[i], buzz[i], fizzbuzz[i]);
//    }
//    printf("\n");
//    fizzBuzz(5, fizz, buzz,fizzbuzz);
//      for (int i = 0; i <= 5; i++)
//    {
//        printf("f: %d, b: %d, fb: %d \n", fizz[i], buzz[i], fizzbuzz[i]);
//    }
//    printf("\n");
//    fizzBuzz(15, fizz, buzz,fizzbuzz);
//      for (int i = 0; i <= 15; i++)
//    {
//        printf("f: %d, b: %d, fb: %d \n", fizz[i], buzz[i], fizzbuzz[i]);
//    }
//    return 0;
//}
