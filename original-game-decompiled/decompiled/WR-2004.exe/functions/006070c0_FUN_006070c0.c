
/* ==== FUN_006070c0 @ 006070c0 ==== 
 * signature: undefined FUN_006070c0(void)
 * body: 006070c0-006070e6
 */

undefined4 __thiscall FUN_006070c0(int param_1,int param_2)

{
  if (((param_2 < 0x800) && (*(int *)(param_1 + 8 + param_2 * 4) != 0)) &&
     (*(int *)(param_1 + 4) != 0)) {
    return 1;
  }
  return 0;
}


