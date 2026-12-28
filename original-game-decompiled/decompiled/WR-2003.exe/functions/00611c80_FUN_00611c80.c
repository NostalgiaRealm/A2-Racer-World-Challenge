
/* ==== FUN_00611c80 @ 00611c80 ==== 
 * signature: undefined FUN_00611c80(void)
 * body: 00611c80-00611c8e
 */

void __fastcall FUN_00611c80(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


