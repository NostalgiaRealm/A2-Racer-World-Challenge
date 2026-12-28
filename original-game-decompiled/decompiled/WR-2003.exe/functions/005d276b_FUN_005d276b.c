
/* ==== FUN_005d276b @ 005d276b ==== 
 * signature: undefined FUN_005d276b(void)
 * body: 005d276b-005d276f
 */

void __thiscall FUN_005d276b(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte *pbVar1;
  uint unaff_retaddr;
  
  pbVar1 = (byte *)(unaff_retaddr & 0xffffffc2);
  *pbVar1 = *pbVar1 | (byte)pbVar1;
  *(undefined4 *)(param_1 + 100 + param_3 * 0x8c) = param_4;
  return;
}


