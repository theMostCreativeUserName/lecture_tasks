
/*
  additional preconditions:
  - valid array arr on all position: ensure memory is accessible
  - len <= INT_MAX: possible int overflow
*/
/*@
  predicate global_sorted(int* arr, integer len) =
    \forall integer i, j; 0 <= i < j <= len - 1 ==> arr[i] <= arr[j];
 */

/*@
  requires 0 <= len;
  requires len <= 2147483647;
  requires global_sorted(arr, len);
  requires \valid(arr);
  requires \valid(arr+(0..len-1));

  behavior non_empty_all_negative:
    assumes len > 0;
    assumes \forall integer i; 0 <= i < len ==> arr[i] < 0;
    ensures \result == -1;
    assigns \nothing;

  behavior non_empty_nonneg_exists:
    assumes len > 0;
    assumes \exists integer i; 0 <= i < len && arr[i] >= 0;
    ensures arr[\result] >= 0;
    ensures \forall integer i; 0 <= i < \result ==> arr[i] < 0;
    ensures \forall integer i; \result < i < len ==> arr[i] >= arr[\result];
    ensures 0 <= \result < len;
    assigns \nothing;

  behavior empty:
    assumes len == 0;
    ensures \result == -1;
    assigns \nothing;

  complete behaviors;
  disjoint behaviors;
 */
int min_pos_array(int* arr, int len)
{
  if (len == 0)
    return -1;

  /*@
    loop invariant 0 <= i <= len;
    loop invariant \forall integer j; 0 <= j < i ==> arr[j] < 0;
    loop assigns i;
    loop variant len - i;
   */
  for (int i = 0; i < len; i ++) // possible overflow
    {
      if (arr[i] >= 0)
        return i;
    }
  return -1;
}
