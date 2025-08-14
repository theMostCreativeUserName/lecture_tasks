#include <stdio.h>
/*@
  requires 0<=n;
  ensures \result > n;
  assigns \nothing;
*/
int f(int n)
{
  int i = 0;
  //@ assert 0<=n && i== 0;
  int s = 0;
  //@ assert 0<=n && i== 0 && s== 0;
  //@ assert (0<=n && i== 0 && s== 0) ==> (0<=i<=n && s==i);
  /*@
    loop invariant 0 <= i <= n+1;
    loop invariant s == i;
    loop assigns s, i;
    loop variant n-i+1;
   */
  while (i <= n)
  {
   s = s+1;
   i = i+1;
  }
 
  //@ assert (0<= i<=n && s == i && i>=n) ==> (s == n);
  return s;
}
