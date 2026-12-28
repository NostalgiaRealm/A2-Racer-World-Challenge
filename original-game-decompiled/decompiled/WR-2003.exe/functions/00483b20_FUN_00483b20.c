
/* ==== FUN_00483b20 @ 00483b20 ==== 
 * signature: undefined FUN_00483b20(void)
 * body: 00483b20-00483b38
 */

float10 __fastcall FUN_00483b20(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  return ((float10)*(float *)(iVar1 + 0x15c) - (float10)*(float *)(iVar1 + 0x158)) /
         ((float10)*(float *)(iVar1 + 0x160) - (float10)*(float *)(iVar1 + 0x164));
}


