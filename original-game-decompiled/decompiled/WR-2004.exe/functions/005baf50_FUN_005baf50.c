
/* ==== FUN_005baf50 @ 005baf50 ==== 
 * signature: undefined FUN_005baf50(void)
 * body: 005baf50-005baf61
 */

undefined4 __thiscall FUN_005baf50(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10c);
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


