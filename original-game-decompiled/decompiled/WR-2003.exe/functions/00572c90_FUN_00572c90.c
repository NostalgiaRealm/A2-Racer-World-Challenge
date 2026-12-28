
/* ==== FUN_00572c90 @ 00572c90 ==== 
 * signature: undefined FUN_00572c90(void)
 * body: 00572c90-00572ca2
 */

int FUN_00572c90(uint param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  return 2 - (uint)((param_1 & 3) != 0);
}


