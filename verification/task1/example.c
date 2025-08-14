#include <stdio.h>
#include <stdlib.h>
#include <assert.h>

/* Calculates sum of of all integers up to given number (n): i from 0 to n
* @param n int; last int
* @return int (n*(n+1))/n
          for n<= 0: 0
preconditions:
* n <= 6553
* n >= 0 (not needed, since sum of negative is empty sum)

predicate logic:
  sum(n)=(n*(n+1))/n)
*/
int f(int n)
{
  int s = 0;
  int i = 1;
  while (i <= n)
    {
      s = s + i; /* possible overflow with large n*/
      i++;
    }
    assert(s = ((n*(n+1))/2));
  return s;
}

int main(int argc, char** argv)
{
  if(argc > 1)
    {
      int result = atoi(argv[1]);
      printf("Ergebnis von f(%d) = %d\n", result, f(result));
    }
  else
    {
      printf("Bitte geben Sie eine Zahl als Argument an.\n");
    }
  return 0;
}
