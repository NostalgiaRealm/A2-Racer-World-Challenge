
/* ==== FUN_005bdf40 @ 005bdf40 ==== 
 * signature: undefined FUN_005bdf40(void)
 * body: 005bdf40-005bdf56
 */

undefined4 __fastcall FUN_005bdf40(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 0x84), iVar1 == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


