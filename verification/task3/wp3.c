/*
  additional preconditions
  - sum <= MAX_INT to avoid overflow
*/

/*@
  lemma positive:
  \forall integer x, y; ((x > 0 && y > 0) || (x < 0 && y < 0)) ==> x * y > 0;
 */

/*@
  requires ((x > 0 && y > 0) || (x < 0 && y < 0));
  requires x*y <= 2147483647;
  ensures \result == x*y;
  assigns \nothing;
 */
int wp3(int x, int y)
{
  int z = x * y;
  //@ assert z > 0;
  return z;
}
