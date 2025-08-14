/*
  additional preconditions:
  - 2*n <= MAX_INT
*/
/*@
  requires n >= 0;
  requires 2*n <= 2147483647;
  requires n <= 1073741823;
  ensures \result == 2*n;
  assigns \nothing;
 */
int f(int n)
{
  int acc = 0;
  int i = 0;

  /*@
    loop invariant acc == 2 * i && 0 <= i <= n;
    loop assigns acc, i;
    loop variant n - i;
   */
  while (i < n)
    {
      acc = acc + 2;
      i++;
    }
  //@ assert acc == 2 * n;
  return acc;
}
