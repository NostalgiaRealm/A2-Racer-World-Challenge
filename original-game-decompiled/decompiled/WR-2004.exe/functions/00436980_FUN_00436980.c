
/* ==== FUN_00436980 @ 00436980 ==== 
 * signature: undefined FUN_00436980(void)
 * body: 00436980-00436a0d
 */

void __fastcall FUN_00436980(int param_1)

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


