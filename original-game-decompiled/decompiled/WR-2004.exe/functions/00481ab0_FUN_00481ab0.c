
/* ==== FUN_00481ab0 @ 00481ab0 ==== 
 * signature: undefined FUN_00481ab0(void)
 * body: 00481ab0-00481ac8
 */

float10 __fastcall FUN_00481ab0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  return ((float10)*(float *)(iVar1 + 0x15c) - (float10)*(float *)(iVar1 + 0x158)) /
         ((float10)*(float *)(iVar1 + 0x160) - (float10)*(float *)(iVar1 + 0x164));
}


