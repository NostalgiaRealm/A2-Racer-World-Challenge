
/* ==== FUN_00613810 @ 00613810 ==== 
 * signature: undefined FUN_00613810(void)
 * body: 00613810-00613836
 */

undefined4 __thiscall FUN_00613810(int param_1,int param_2)

{
  if (((param_2 < 0x800) && (*(int *)(param_1 + 8 + param_2 * 4) != 0)) &&
     (*(int *)(param_1 + 4) != 0)) {
    return 1;
  }
  return 0;
}


