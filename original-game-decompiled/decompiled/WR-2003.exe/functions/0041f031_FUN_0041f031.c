
/* ==== FUN_0041f031 @ 0041f031 ==== 
 * signature: undefined FUN_0041f031(void)
 * body: 0041f031-0041f03f
 */

undefined4 __fastcall FUN_0041f031(int param_1)

{
  int iVar1;
  uint in_EAX;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  
  *(float *)(param_1 + 4) = (float)(in_ST0 * in_ST2);
  *(float *)(param_1 + 8) = (float)in_ST1;
  iVar1 = (in_EAX & 0xffffff04) - 1;
  return CONCAT31((int3)((uint)iVar1 >> 8),(char)iVar1 + -0x27);
}


