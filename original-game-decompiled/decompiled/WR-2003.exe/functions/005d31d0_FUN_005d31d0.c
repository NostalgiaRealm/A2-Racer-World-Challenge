
/* ==== FUN_005d31d0 @ 005d31d0 ==== 
 * signature: undefined FUN_005d31d0(void)
 * body: 005d31d0-005d320e
 */

float10 __thiscall FUN_005d31d0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x98);
  return (float10)*(float *)(iVar1 + 0x110 + param_2 * 4) * (float10)*(float *)(iVar1 + 0xc0) +
         (float10)*(float *)(iVar1 + 0x120 + param_2 * 4) * (float10)*(float *)(iVar1 + 0xc4) +
         (float10)*(float *)(iVar1 + 0x130 + param_2 * 4) * (float10)*(float *)(iVar1 + 200);
}


