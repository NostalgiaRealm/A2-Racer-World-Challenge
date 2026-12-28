
/* ==== FUN_00611ca5 @ 00611ca5 ==== 
 * signature: undefined FUN_00611ca5(void)
 * body: 00611ca5-00611caf
 */

void __fastcall FUN_00611ca5(int param_1)

{
  byte *pbVar1;
  int in_EAX;
  
  if (in_EAX <= param_1) {
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
  *pbVar1 = *pbVar1 | 1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}


