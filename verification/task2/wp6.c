/*
parameter n needs to be >=0, since the loop will not execute for a n<0.
*/

/*@
  requires n>=0;
  ensures \result == 2*n;
  assigns \nothing;
 */
int f(int n)
{
  int acc = 0;
  int i = 0;

  /*@
    loop invariant 0 <= i<=n;
    loop invariant acc == 2*i;
    loop assigns acc, i;
    loop variant n-i;
   */
  while (i < n)
    {
      acc = acc + 2;
      i++;
    }
  //@ assert (0<= i<=n && acc == i*2 && i>=n) ==> (acc == n*2);
  return acc;
}
