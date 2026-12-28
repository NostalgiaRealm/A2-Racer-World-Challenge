
/* ==== FUN_00428c30 @ 00428c30 ==== 
 * signature: undefined FUN_00428c30(void)
 * body: 00428c30-00428c56
 */

float10 __thiscall
FUN_00428c30(int param_1,int param_2,undefined4 param_3,undefined4 param_4,float param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00425fc0(param_2,*(float *)(param_1 + 0x18) + param_5);
  *(undefined4 *)(param_2 + 4) = uVar1;
  return (float10)*(float *)(param_1 + 0x14);
}


