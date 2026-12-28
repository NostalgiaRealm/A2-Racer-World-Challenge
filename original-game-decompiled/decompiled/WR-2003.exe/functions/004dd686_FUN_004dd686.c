
/* ==== FUN_004dd686 @ 004dd686 ==== 
 * signature: undefined FUN_004dd686(void)
 * body: 004dd686-004dd68f
 */

void __fastcall FUN_004dd686(undefined4 param_1,undefined4 param_2)

{
  byte *pbVar1;
  int in_EAX;
  
  pbVar1 = (byte *)(in_EAX * 2 + 0x5b5e5f00);
  *pbVar1 = *pbVar1 ^ (byte)((uint)param_2 >> 8);
  return;
}


