
/* ==== FUN_0060a0e0 @ 0060a0e0 ==== 
 * signature: undefined FUN_0060a0e0(void)
 * body: 0060a0e0-0060a0f1
 */

void __fastcall FUN_0060a0e0(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


