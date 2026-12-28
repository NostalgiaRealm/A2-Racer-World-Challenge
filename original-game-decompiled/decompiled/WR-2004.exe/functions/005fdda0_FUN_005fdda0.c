
/* ==== FUN_005fdda0 @ 005fdda0 ==== 
 * signature: undefined FUN_005fdda0(void)
 * body: 005fdda0-005fddb1
 */

void __fastcall FUN_005fdda0(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


