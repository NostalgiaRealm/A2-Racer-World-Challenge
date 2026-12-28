
/* ==== FUN_0056d730 @ 0056d730 ==== 
 * signature: undefined FUN_0056d730(void)
 * body: 0056d730-0056d742
 */

int FUN_0056d730(uint param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return 2 - (uint)((param_1 & 3) != 0);
}


