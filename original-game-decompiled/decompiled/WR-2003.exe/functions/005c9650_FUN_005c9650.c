
/* ==== FUN_005c9650 @ 005c9650 ==== 
 * signature: undefined FUN_005c9650(void)
 * body: 005c9650-005c9666
 */

undefined4 __fastcall FUN_005c9650(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if ((iVar1 == 0) && (iVar1 = *(int *)(param_1 + 0x84), iVar1 == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}


