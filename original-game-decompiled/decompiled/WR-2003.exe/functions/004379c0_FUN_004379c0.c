
/* ==== FUN_004379c0 @ 004379c0 ==== 
 * signature: undefined FUN_004379c0(void)
 * body: 004379c0-00437a4d
 */

void __fastcall FUN_004379c0(int param_1)

{
  int iVar1;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  
  iVar1 = __ftol();
  *(float *)(param_1 + 0x17c) = (float)iVar1;
  *(float *)(param_1 + 0x180) = (float)(extraout_ST0 - (float10)iVar1);
  iVar1 = __ftol();
  *(float *)(param_1 + 0x184) = (float)iVar1;
  *(float *)(param_1 + 0x188) = (float)(extraout_ST0_00 - (float10)iVar1);
  return;
}


