/*
  additional preconditions
  - x <= MAX_INT -2 to avoid overflow
*/

/*@
  requires x < 2147483646;
  requires x + 2 > 0;
  ensures \result == x+2;
  assigns \nothing;
 */
int wp2(int x)
{
  int y = x + 1;
  //@ assert y + 1 > 0;
  int z = y + 1;
  //@ assert z > 0;
  return z;
}
