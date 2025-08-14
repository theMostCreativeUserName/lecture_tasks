/*
For the postcondition to apply x need to hold the minimum value of -1;
y needs to be at least 0 to equate y+1 to a value >1.
for x = -1:
y = -1 + 1 = 0 --> y >= 0
z = 0+1 --> z=1 --> z>0
*/


/*@
  requires x >=-1;
  ensures \result >0;
  assigns \nothing;
 */
int wp2(int x)
{
  int y = x + 1;
  //@ assert y >= 0;
  int z = y + 1;
  //@ assert z > 0;
  return z;
}
