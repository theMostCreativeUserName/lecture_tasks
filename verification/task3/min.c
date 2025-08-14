/*
  additional preconditions:
  - none more needed
*/
/*@
  ensures \result <= x && \result <= y;
  ensures \result == x || \result == y;
  assigns \nothing;
 */
int min(int x, int y)
{
  int z = x < y ? x : y;
  return z;
}
