
/* ==== FUN_0041ee15 @ 0041ee15 ==== 
 * signature: undefined FUN_0041ee15(void)
 * body: 0041ee15-0041ee1f
 */

float10 __fastcall FUN_0041ee15(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  undefined4 in_EAX;
  int extraout_ECX;
  undefined2 in_ES;
  undefined4 uStack_4;
  
  *(undefined4 *)(param_2 + 4) = param_1;
  *(undefined4 *)(param_2 + 8) = param_1;
  uStack_4 = (float)CONCAT22(uStack_4._2_2_,in_ES);
  FUN_0041b682(in_EAX);
  pbVar1 = (byte *)(extraout_ECX + 0x4418901);
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  *(byte *)(extraout_ECX + -0x6f3cf3be) =
       *(byte *)(extraout_ECX + -0x6f3cf3be) | (char)extraout_ECX + 1U;
  return (float10)1.0 / SQRT((float10)uStack_4);
}


