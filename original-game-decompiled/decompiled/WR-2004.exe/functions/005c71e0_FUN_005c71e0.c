
/* ==== FUN_005c71e0 @ 005c71e0 ==== 
 * signature: undefined FUN_005c71e0(void)
 * body: 005c71e0-005c7221
 */

float10 __thiscall FUN_005c71e0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x6c4) + 0x98);
  return (float10)*(float *)(iVar1 + 0x110 + param_2 * 4) * (float10)*(float *)(iVar1 + 0xc0) +
         (float10)*(float *)(iVar1 + 0x120 + param_2 * 4) * (float10)*(float *)(iVar1 + 0xc4) +
         (float10)*(float *)(iVar1 + 0x130 + param_2 * 4) * (float10)*(float *)(iVar1 + 200);
}


