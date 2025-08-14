/*
  additional preconditions
  - x < MAX_INT to avoid overflow
*/

/*@
  requires x > 0;
  requires x < 2147483647;
  ensures \result == x+1;
  assigns \nothing;
 */
int wp1(int x)
{
  int y = x + 1;
  //@ assert y > 1;
  return y;
}
