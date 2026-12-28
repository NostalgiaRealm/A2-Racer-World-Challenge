
/* ==== FUN_004b9f70 @ 004b9f70 ==== 
 * signature: undefined FUN_004b9f70(void)
 * body: 004b9f70-004b9f91
 */

undefined4 __thiscall FUN_004b9f70(int param_1,int param_2)

{
  if ((param_2 < (int)(uint)*(ushort *)(param_1 + 0xc)) &&
     (*(int *)(*(int *)(param_1 + 8) + param_2 * 4) != 0)) {
    return 1;
  }
  return 0;
}


