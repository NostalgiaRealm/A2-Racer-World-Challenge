
/* ==== FUN_0041b667 @ 0041b667 ==== 
 * signature: undefined FUN_0041b667(void)
 * body: 0041b667-0041b66f
 */

void __thiscall FUN_0041b667(int *param_1,int param_2)

{
  byte *pbVar1;
  int *unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  byte in_CF;
  
  *unaff_EBX = *unaff_EBX + unaff_ESI + (uint)in_CF;
  pbVar1 = (byte *)(unaff_EBP + -0x3f6bf02e);
  *pbVar1 = *pbVar1 << 3 | *pbVar1 >> 5;
  *param_1 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  return;
}


