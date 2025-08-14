/*
  additional preconditions:
  - valid array arr on all position: ensure memory is accessible
  - len <= INT_MAX: possible int overflow
*/
/*@
  requires 0 <= len;
  requires len <= 2147483647;
  requires \valid(arr+(-1..len));
  assigns \nothing;

  behavior non_empty:
    assumes len > 0;
    ensures \forall integer j; 0 <= j < len ==> arr[\result] <= arr[j];
    assigns \nothing;

  behavior empty:
    assumes len == 0;
    ensures \result == -1;
    assigns \nothing;

  complete behaviors;
  disjoint behaviors;
 */
int min_array(int* arr, int len)
{
  if (len == 0)
    return -1;

  int min = 0;

  int i;
  /*@
    loop invariant 0 <= i <= len;
    loop invariant \forall integer j; 0 <= j < i ==> arr[min] <= arr[j];
    loop invariant \valid(arr+1);
    loop invariant \valid(arr+min);
    loop assigns i, min;
    loop variant len - i;
   */
  for (i = 0; i < len; i++) // possible overflow
    {
      if(arr[i] < arr[min])
        min = i;
    }

  return min;
}
