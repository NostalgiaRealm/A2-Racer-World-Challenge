
/* ==== FUN_00439de7 @ 00439de7 ==== 
 * signature: undefined FUN_00439de7(void)
 * body: 00439de7-00439def
 */

void __fastcall FUN_00439de7(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0x5e5f7c56);
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  return;
}


