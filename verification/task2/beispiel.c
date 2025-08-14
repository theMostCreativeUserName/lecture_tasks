/*@
  requires 5 == 5;
  assigns \nothing;
 */
int f() {
  int x = 5;
  //@ assert x == 5;
  return x;
}
