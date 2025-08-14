/*@
  lemma pos_mult: 
  \forall integer x, y;
   (x >0 && y>0 )|| (x<0 && y<0) ==> x*y > 0;
 */


  /*@
  requires (x >0 && y>0 )|| (x<0 && y<0);
  ensures x*y > 0;
  assigns \nothing;
  */
  void pos_mult(int x, int y) {
   if ((x >0 && y>0 )|| (x<0 && y<0)) pos_mult(x,y);
  }

/*@
  requires (x >0 && y>0 )|| (x<0 && y<0);
  ensures \result > 0;
  assigns \nothing;
 */
int wp3(int x, int y)
{
  int z = x * y;
  //@ assert (x!=0 &&y !=0);
  //@ assert z>0;
  return z;
}


/*
lemma is not automatically proven, but needs to be defined seperately.

*/