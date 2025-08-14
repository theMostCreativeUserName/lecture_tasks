/*
via postcondition y>1 is implied, that x can't be negative. Since {x \in -\mathbb{Z}}+1 would equate to a value <= 0.
x >= 1 ensures the postcondition y>0 
for minimum value: x=1 --> y = 1+2 --> y=2 --> y>1
*/

/*@
  requires x >= 1;
  ensures \result >1;
  assigns \nothing;
 */
int wp1(int x)
{
  int y = x + 1;
  //@ assert y >=1;
  return y;
}

